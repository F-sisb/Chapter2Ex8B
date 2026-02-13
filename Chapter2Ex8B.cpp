/*
File Name: Chapter2Ex8.cpp
Programmer: Frank Sisbarro
Date: Feb 13th 2026
Requirements:
store prices of five items in variables
compute subtotal
given sales tax of 7 percent
calculate total
*/
#include <iostream>
#include<iomanip>
using namespace std;

int main()
{
	double tax = 0.07;
	double item1, item2, item3, item4, item5;
	item1 = 15.95;
	item2 = 24.95;
	item3 = 6.95;
	item4 = 12.95;
	item5 = 3.95;
	double subtotal = (item1 + item2 + item3 + item4 + item5);
	cout << "Customer Receipt" << endl;
	cout << "-----------------------------------------------" << endl;
	cout << "item1: $" << item1 << endl;
	cout << "item2: $" << item2 << endl;
	cout << "item3: $" << item3 << endl;
	cout << "item4: $" << item4 << endl;
	cout << "item5: $" << item5 << endl;
	cout << "-----------------------------------------------" << endl;
	cout << "Subtotal: $" << subtotal << endl;
	cout << "Sales Tax:" << tax * 100 << "%" << endl;
	double aftertax = subtotal * tax;
	double total = aftertax + subtotal;

	cout << "Payment Due: $" << setprecision(4) << total;





}
