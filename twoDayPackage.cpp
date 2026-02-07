#include "twoDayPackage.h"
#include <iostream>

using namespace std;

TwoDayPackage::TwoDayPackage()
{
	flatFee = 10.99;
}

TwoDayPackage::TwoDayPackage(double fee)
{
	flatFee = fee;
}

void TwoDayPackage::setFee(double fee)
{
	flatFee = fee;
}

double TwoDayPackage::getFee()
{
	return flatFee;
}

double TwoDayPackage::calculateCost()
{
	return weightOz * costPerOz + flatFee;
}