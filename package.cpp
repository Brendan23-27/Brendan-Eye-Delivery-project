#include "package.h"
#include <iostream>

using namespace std;

Package::Package()
{
	 senderName = "";
	 senderAddress = 0;
	 senderCity = "";
	 senderZipcode = 0;

	 receiverName = "";
	 receiverAddress = 0;
	 receiverCity = "";
	 receiverZipcode = 0;

	 weightOz = 0.0;
	 costPerOz = 0.0;
}

Package::Package(string sName, int sAddress, string sCity, int sZipcode, string rName, int rAddress, string rCity, int rZipcode, double weight, double cost)
{
	senderName = sName;
	 senderAddress = sAddress;
	senderCity = sCity;
	 senderZipcode = sZipcode;

	 receiverName = rName;
	 receiverAddress = rAddress;
	 receiverCity = rCity;
	 receiverZipcode = rZipcode;

	 weightOz = weight;
	 costPerOz = cost;
}

void Package::setSenderName(string sName)
{
	senderName = sName;
}

void Package::setSenderAddress(int sAddress)
{
	senderAddress = sAddress;
}

void Package::setSenderCity(string sCity)
{
	senderCity = sCity;
}

void Package::setSenderZipcode(int sZipcode)
{
	senderZipcode = sZipcode;
}

void Package::setReceiverName(string rName)
{
	 receiverName = rName;
}

void Package::setReceiverAddress(int rAdress)
{
	receiverAddress = rAdress;
}

void Package::setReceiverCity(string rCity)
{
	 receiverCity = rCity;
}

void Package::setReceiverZipcode(int rZipcode)
{
	 receiverZipcode = rZipcode;
}

void Package::setWeight(double weight)
{
	 weightOz = weight;
}

void Package::setCost(double cost)
{
	costPerOz = cost;
}

string Package::getSenderName() const
{
	return senderName;
}

int Package::getSenderAddress() const
{
	return senderAddress;
}

string Package::getSenderCity() const
{
	return senderCity;
}

int Package::getsenderZipcode() const
{
	return senderZipcode;
}


string Package::getReceiverName() const
{
	return receiverName;
}

int Package::getReceiverAddress() const
{
	return receiverAddress;
}

string Package::getReceiverCity() const
{
	return receiverCity;
}

int Package::getReceiverZipcode() const
{
	return  receiverZipcode;
}

double Package::getWeight() const
{
	return weightOz;
}

double Package::getCost() const
{
	return costPerOz;
}

double Package::calculateCost()
{
	return weightOz * costPerOz;
}

void Package::print()
{
	cout << "The sender info for the package is " << endl;
	cout << endl;
	cout << senderName << endl;
	cout << senderAddress << endl;
	cout << senderZipcode << endl;

	cout << "The package is being sent to" << endl;
	cout << endl;
	cout << receiverName << endl;
	cout << receiverAddress << endl;
	cout << receiverCity << endl;
	cout << receiverZipcode << endl;

	cout << "To send the package it will cost you " << calculateCost() << "." << endl;
}