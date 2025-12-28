//ball.h
//Joe Brady
//project
//interface for the ball class

#ifndef BALL_H
#define BALL_H

class Ball {
public:
	Ball();
	Ball(double, double, double, double, double);
	~Ball();

	double getX();
	double getY();
	void setX(double x);
	void setY(double y);
	double getR();
	double getV_x();
	double getV_y();
	void move();
	void switch_Vx();
	void switch_Vy();

	void operator=(Ball);

private:

	double xpos;
	double ypos;
	double r;
	double v_x;
	double v_y;

};

#endif