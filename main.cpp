#include <iostream>
#include "RoboticArm.h"

int main (){
	RoboticArm arm;

	std::cout << "Posicion  inicial: (" << arm.getX()<< ", "<<arm. getY() <<", "<<arm.getZ() <<")\n";
	
	arm.move(10.0,5.5,3.2);
	std::cout << "Movido: (" <<arm.getX() << ", " << arm.getY() << ", " << ", "<< arm.getZ() <<")\n";

	arm.grab();
	std::cout <<"¿Esta sujetando algun objeto? " << (arm.isholding() ? "Si" : "No")<< "\n";

	arm.release();
	std::cout << "¿sigue sujetando tras soltar?" << (arm.isholding() ? "Si" : "No") << "\n";

	return 0;
}
