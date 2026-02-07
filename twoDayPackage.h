#pragma once

#include "package.h"

class TwoDayPackage : public Package
{
	private:
		double flatFee; 

	public:
		TwoDayPackage();

		TwoDayPackage(double fee);

		void setFee(double fee);

		double getFee();

		double calculateCost() override; 
};