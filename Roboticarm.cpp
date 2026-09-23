#include "Roboticarm.h"

Roboticarm::Roboticarm(double x,double y,double z){
	this->x=x;
	this->y=y;
	this->z=z;
	this->holding=false;
}

double Roboticarm::getX() const { 
	return x;
}

double Roboticarm::getY() const{
	return y;
}

double Roboticarm::getZ() const{
	return z;
}

bool Roboticarm::isholding() const {
	return holding;
}

void Roboticarm::grab() { 
	holding=true;
}

void Roboticarm::release() {
	holding=false;
}

void Roboticarm::move(double newX,double newY,double newZ){
	this->x=newX;
	this->y=newY;
	this->z=newZ;
}
