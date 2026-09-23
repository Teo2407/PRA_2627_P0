#include "RoboticArm.h"

RoboticArm::RoboticArm(double x,double y,double z){
	this->x=x;
	this->y=y;
	this->z=z;
	this->holding=false;
}

double RoboticArm::getX() const { 
	return x;
}

double RoboticArm::getY() const{
	return y;
}

double RoboticArm::getZ() const{
	return z;
}

bool RoboticArm::isholding() const {
	return holding;
}

void RoboticArm::grab() { 
	holding=true;
}

void RoboticArm::release() {
	holding=false;
}

void RoboticArm::move(double newX,double newY,double newZ){
	this->x=newX;
	this->y=newY;
	this->z=newZ;
}
