#include <stdio.h>
#define 'Roboticarm_h'

class Roboticarm {
	private:
		double x;
		double y;
		double z;
		bool holding;

	public:
		Roboticarm(double x=0.0,double y= 0.0, double z=0.0);
		void grab();
		void release();
		void move(double newX,double newY,double newZ);
		
		double getX() const;
		double getY() const;
		double getZ() const;
		bool isholding() const;
		
};
#endif
