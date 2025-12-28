//pong.h
//Joe Brady
//project
//interface for the ball class
#include "ball.h"

class Pong {

public:
	Pong(double, double, Ball);
	~Pong();

	void set_p1Paddle(double);
	double get_p1();
	double get_p2();
	char get_p1Score();
	char get_p2Score();
	double getBall_x();
	double getBall_y();
	double getBall_r();

	void goUp();
	void goDown();

	void p1_up();
	void p1_down();
	void p2_up();
	void p2_down();
	void moveBall();

	void collision();
	void checkGoal();
	void AImove1();
	void AImove2();
	int endGame();

	bool hitboxP1();
	bool hitboxP2();



private:	
	char p1_score;
	char p2_score;
	double p1_paddlePos;
	double p2_paddlePos;
	Ball gball;
	double wd;
	double ht;

};
