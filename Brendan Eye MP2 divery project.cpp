// Brendan Eye MP2 divery project
// CPS 271 section D01

#include <iostream>
#include "package.h"
#include "twoDayPackage.h"
#include "overnightPackage.h"

using namespace std;

int main()
{
   //using standerd shiping
	Package standerdShiping("John Smith", 243, "Detroit", 48201,
		"Jane Doe", 897, "Ann Arbor", 48103, 10.5, .75);

	Package testVar;

	//using two day shiping 
	TwoDayPackage twoDayShiping;

	twoDayShiping.setSenderName("Phill Fry");
	twoDayShiping.setSenderAddress(798);
	twoDayShiping.setSenderZipcode(48912);

	twoDayShiping.setReceiverName("Ned Flanders");
	twoDayShiping.setReceiverAddress(798);
	twoDayShiping.setReceiverCity("Lansing");
	twoDayShiping.setReceiverZipcode(48912);

	twoDayShiping.setWeight(5.0);
	twoDayShiping.setCost(.75);

	//using overnight shiping
	OvernightPackage overnightShiping;

	overnightShiping.setSenderName("Homer Simpson");
	overnightShiping.setSenderAddress(798);
	overnightShiping.setSenderZipcode(48912);

	overnightShiping.setReceiverName("Charlie Chaplin");
	overnightShiping.setReceiverAddress(893);
	overnightShiping.setReceiverCity("Oscoda");
	overnightShiping.setReceiverZipcode(48750);

	overnightShiping.setWeight(15.0);
	overnightShiping.setCost(.75);

	cout << "for standerd shiping" << endl;
	cout << endl;
	standerdShiping.print();
	cout << endl;

	cout << "for two day shiping" << endl;
	cout << endl;
	twoDayShiping.print();

	cout << "for overnight shiping" << endl;
	cout << endl;
	overnightShiping.print();
}

