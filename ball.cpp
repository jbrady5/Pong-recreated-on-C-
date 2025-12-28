//ball.cpp
//Joe Brady
//project
//implementation for the ball class

#include "ball.h"
#include <cmath>
#include <cstdlib>
#include <ctime>

const double PI = 3.14159;
	
Ball::Ball()
	{
		xpos = 0;
		ypos = 0;
		r = 0;
		v_x = 0;
		v_y = 0;
	}

	Ball::Ball(double x, double y, double s, double vx, double vy)
	{
		xpos = x;
		ypos = y;
		r = s;
		v_x = vx;
		v_y = vy;
	}


	Ball::~Ball()
	{  }

	void Ball::setX(double x)
	{
		xpos = x;
	}

	void Ball::setY(double y)
	{
		ypos = y;
	}

	// set functions
	void Ball::move()
	{
		xpos += v_x;
		ypos += v_y;
	}



	double Ball::getX()
	{
		return xpos;
	}


	double Ball::getY()
	{
		return ypos;
	}

	double Ball::getR()
	{
		return r;
	}

	double Ball::getV_x()
	{
		return v_x;
	}

	double Ball::getV_y()
	{
		return v_y;
	}


	void Ball::switch_Vx()
	{
		srand(time(NULL));
		double v = 4.5*sqrt(2);
		double theta = PI * (rand() % 56) / 180;

		if (v_x > 0) v_x = -1*v*cos(theta);
		else v_x = v*cos(theta);

		if (v_y > 0) v_y = v*sin(theta);
		else v_y = -1*v*sin(theta);

	}

	void Ball::switch_Vy()
	{
		v_y = -1*v_y;
	}

	void Ball::operator=(Ball b)
	{
		xpos = b.getX();
		ypos = b.getY();
		r = b.getR();
		v_x = b.getV_x();
		v_y = b.getV_y();
	}






