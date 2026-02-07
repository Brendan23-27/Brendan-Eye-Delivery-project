#pragma once

#include "package.h"

class OvernightPackage:public Package
{
private:
	double feePerOunce;

public:
	OvernightPackage();

	OvernightPackage(double ounceFee);

	void setFeePerOunce(double ounceFee);

	double getFeePerOunce();

	double calculateCost() override;
};