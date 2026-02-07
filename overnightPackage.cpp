#include "overnightPackage.h"
#include <iostream>

using namespace std;

OvernightPackage::OvernightPackage()
{
	feePerOunce = 0.50;
}

OvernightPackage::OvernightPackage(double ounceFee)
{
	feePerOunce = ounceFee;
}

void OvernightPackage::setFeePerOunce(double ounceFee)
{
	feePerOunce = ounceFee;
}

double OvernightPackage::getFeePerOunce()
{
	return feePerOunce;
}

double OvernightPackage::calculateCost()
{
	return weightOz * costPerOz + weightOz * feePerOunce;
}