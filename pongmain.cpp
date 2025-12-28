//pongmain.cpp
//Joe Brady
//Fundcomp project
//main driver for pong

#include "gfxnew.h"
#include "ball.h"
#include "pong.h"
#include <iostream>
using namespace std;
#include <cstdlib>
#include <unistd.h>
#include <cmath>
#include <string>
#include <cstring>

int main (int argc, char * argv[]) {

	char input;
	bool go = true, finish = true, AI = false;
	double wd = 1000, ht = 600;
	int deltat = 15000;
	Ball bl(wd/2, ht/2, 15, 4.5*sqrt(2), 0);
	Pong game(wd, ht, bl);
	char score1[15] = "Player 1:  ";
	char score2[15] = "Player 2:  ";

	// evaluate if AI is on
	if (argc > 2)
	{
		cout << "Error: too many input arguments. Please input \"AI\" to turn on AI mode" << endl;
		return 1;
	}
	if (argc == 2)
	{
		if (argv[1][0] == 'A' && argv[1][1] == 'I' && !argv[1][2])
			AI = true;
		else
		{
			cout << "Error: bad input. Please input \"AI\" to turn on AI mode" << endl;
			return 1;
		} 
	}


	

	//open a new window for drawing
	gfx_open(wd, ht, "pong");

	while(go) 
	{
		// Drain the event queue to keep movement smooth (AI help getting 2018 code to work in 2025)
        while (gfx_event_waiting()) 
        {
            char input = gfx_wait(); // Get the event
            
            if (!AI && input == 5) { // 5 is the code for mouse movement we set in gfxnew.c
                game.set_p1Paddle((double) gfx_ypos());
            }

            if (input == 'q') {
                go = false;
                finish = false;
                break; 
            }
        }
	
		gfx_clear();
		gfx_fill_rectangle(wd/2 - 5, 0, 10, ht);
		//make ball
		gfx_circle(game.getBall_x(), game.getBall_y(), game.getBall_r());
		//make human cursor
		gfx_fill_rectangle(0, game.get_p1() - 30, 20, 60);
		//make AI cursor
		gfx_fill_rectangle(wd-20, game.get_p2() - 30, 20, 60);
		//display score
		score1[10] = game.get_p1Score();
		score2[10] = game.get_p2Score();
		gfx_text(wd/4, ht/4, score1);
		gfx_text(3*wd/4, ht/4, score2);
		//gfx_text(wd/4 + 20, ht/4, game.get_p1Score());
		//gfx_text(3*wd/4 + 20, ht/4, game.get_p2Score());
		gfx_flush();
		
		game.moveBall();
		//if (strcmp(argv[1], "AI")) game.AImove1();
		if (AI) game.AImove1();
		game.AImove2();
		game.collision();
		game.checkGoal();

		switch (game.endGame())
		{
			case 1:
			{
				gfx_clear();
				gfx_text (wd/2, ht/2, "Player 1 Wins!");
				gfx_flush();
				go = false;
				break;
			}
			case 2:
			{
				gfx_clear();
				gfx_text (wd/2, ht/2, "Player 2 Wins!");
				gfx_flush();
				go = false;
				break;

			}
			default: {break;}
		} 
		
	
		usleep(deltat);
		
		}		


	while (finish)
	{
		if (gfx_wait() == 'q') finish = false;
	}


	return 0;

}

