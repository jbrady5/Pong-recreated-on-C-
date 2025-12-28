//pong.cpp
//Joe Brady
//Fundcomp, project
//implementation for pong class

#include "pong.h"
#include "ball.h"
#include <cmath>

const double jump = 4.3;

	Pong::Pong(double wd, double ht, Ball b)
	{
		p1_score = '0';
		p2_score = '0';
		this->wd = wd;
		this->ht = ht;
		p1_paddlePos = ht/2;
		p2_paddlePos = ht/2;

		gball = b;
	}
	Pong::~Pong()
	{	}
	
	void Pong::set_p1Paddle(double y)
	{
		p1_paddlePos = y;
	}

	double Pong::get_p1()
	{
		return p1_paddlePos;
	}
	
	double Pong::get_p2()
	{
		return p2_paddlePos;
	}

	char Pong::get_p1Score()
	{
		return p1_score;
	}


	char Pong::get_p2Score()
	{
		return p2_score;
	}

	double Pong::getBall_x()
	{
		return gball.getX();
	}

	double Pong::getBall_y()
	{
		return gball.getY();
	}

	double Pong::getBall_r()
	{
		return gball.getR();
	}

	void Pong::goUp()
	{
	if (p1_paddlePos >= 30)
		p1_paddlePos -= 20;
	if (p1_paddlePos <30)
		p1_paddlePos = 30;
	}

	void Pong::goDown()
	{
	if (p1_paddlePos <= ht - 30)
		p1_paddlePos += 20;
	if (p1_paddlePos > ht - 30)
		p1_paddlePos = ht - 30;
	}
	


	void Pong::AImove1()
	{
		if (gball.getV_x() < 0 && gball.getX() < wd/2)
		{
			if (p1_paddlePos > gball.getY())
				p1_up();
			else if (p1_paddlePos < gball.getY())
				p1_down();			
		}
	}

	void Pong::p1_up()
	{
		//int jump = 5;
		if (p1_paddlePos >= 30) 
		{
			if (p1_paddlePos - gball.getY() < jump) 
				p1_paddlePos = gball.getY();
			else 
				p1_paddlePos -= jump;
		}

	}

	void Pong::p1_down()
	{
		//int jump = 5;
		if (p1_paddlePos <= ht - 30) 
		{
			if (gball.getY() - p1_paddlePos < jump) 
				p1_paddlePos = gball.getY();
			else 
				p1_paddlePos += jump;
		}
	}

	

	void Pong::moveBall()
	{
		gball.move();
	}

	void Pong::collision()
	{
		if (hitboxP1())
		{
			gball.switch_Vx();
			gball.setX(gball.getR() + 21); 
		}

		else if (hitboxP2())
			{
				gball.switch_Vx();
				gball.setX(wd - 21 - gball.getR());
			}

		else { };

		if (gball.getY() <= gball.getR()) 
		{ 
			gball.switch_Vy();
			gball.setY(gball.getR() + 1); 
		}

		
		else if (gball.getY() >= ht - gball.getR()) 
		{ 
			gball.switch_Vy();
			gball.setY(ht - gball.getR() - 1); 
		}

		else { };

	}

	void Pong::AImove2()
	{
		if (gball.getV_x() > 0 && gball.getX() > wd/2)
		{
			if (p2_paddlePos > gball.getY())
				p2_up();
			else if (p2_paddlePos < gball.getY())
				p2_down();			
		}
	}

	void Pong::p2_up()
	{
		//int jump = 5;
		if (p2_paddlePos >= 30) 
		{
			if (p2_paddlePos - gball.getY() < jump) 
				p2_paddlePos = gball.getY();
			else 
				p2_paddlePos -= jump;
		}

	}

	void Pong::p2_down()
	{
		//int jump = 5;
		if (p2_paddlePos <= ht - 30) 
		{
			if (gball.getY() - p2_paddlePos < jump) 
				p2_paddlePos = gball.getY();
			else 
				p2_paddlePos += jump;
		}
	}

	bool Pong::hitboxP1()
	{
		if (gball.getX() <= gball.getR() + 20 &&  gball.getX() > gball.getR())
		{
			if (gball.getY() > p1_paddlePos - 30 - gball.getR()
             && gball.getY() < p1_paddlePos + 30 + gball.getR())
				return 1;
			else 
				return 0;
		}
		else
			return 0;
	}

	bool Pong::hitboxP2()
	{
		if (gball.getX() >= wd - gball.getR() - 20 &&
			gball.getX() < wd - gball.getR())  
		{
			if (gball.getY() > p2_paddlePos - 30 - gball.getR() 
            && gball.getY() < p2_paddlePos + 30 + gball.getR())
				return 1;
			else
				return 0;
		}
			else 
				return 0;
	}

	void Pong::checkGoal()
	{
		if (gball.getX() < 0 - gball.getR())
		{
			p2_score++;
			p1_paddlePos = ht/2;
			p2_paddlePos = ht/2;
			Ball rstBall(wd/2, ht/2, gball.getR(), -4.5*sqrt(2), 0);
			gball = rstBall;
			p1_paddlePos = ht/2;
			p2_paddlePos = ht/2;
		}


		else if (gball.getX() > wd + gball.getR())
		{
			p1_score++;
			p1_paddlePos = ht/2;
			p2_paddlePos = ht/2;
			Ball rstBall(wd/2, ht/2, 15, 4.5*sqrt(2), 0);
			gball = rstBall;
			p1_paddlePos = ht/2;
			p2_paddlePos = ht/2;
		}

		else {}
	}

	int Pong::endGame()
	{
		if (p1_score == '9' + 1) return 1;
		else if (p2_score == '9' + 1) return 2;
		else return 0;
	}

