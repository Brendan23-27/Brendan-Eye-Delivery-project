#pragma once

#include <string>

using namespace std;

class Package
{
	protected:
		string senderName;
		int senderAddress; 
		string senderCity;
		int senderZipcode;

		string receiverName;
		int receiverAddress;
		string receiverCity;
		int receiverZipcode;

		double weightOz;
		double costPerOz;

	public:
			 Package();

			 Package(string sName, int sAddress, string sCity, 
					 int sZipcode, string rName, int rAddress, string rCity, int rZipcode, double weight, double cost);
		 
			 void setSenderName(string sName);
			 void setSenderAddress(int sAddress);
			 void setSenderCity(string sCity);
			 void setSenderZipcode(int sZipcode);

			 void setReceiverName(string rName);
			 void setReceiverAddress(int rAddress);
			 void setReceiverCity(string rCity);
			 void setReceiverZipcode(int rZipcode);

			 void setWeight(double weight);
			 void setCost(double cost);

			 string getSenderName() const;
			 int getSenderAddress() const;
			 string getSenderCity() const;
			 int getsenderZipcode() const;

			 string getReceiverName() const;
			 int getReceiverAddress() const; 
			 string getReceiverCity() const; 
			 int getReceiverZipcode() const;

			 double getWeight() const;
			 double getCost() const;

			 double virtual calculateCost();

			 void  print();
};