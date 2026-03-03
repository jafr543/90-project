#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enoperationtype{add='+',subtract='-',multiply='*',divide='/'};

float readnumber(string message){

float number=0;

cout << message << endl;
cin >> number;
return number; }

enoperationtype readoperationtype(){
char OP='+';
cout << " pleas enter the operation you want: (+,-,*,/)" << endl;
cin >> OP;
return (enoperationtype) OP; }

float calculate(float number1,float number2,enoperationtype operation){
switch (operation){
case enoperationtype::add:return number1+number2;break;
case enoperationtype::subtract:return number1-number2;break;
case enoperationtype::multiply:return number1*number2;break;
case enoperationtype::divide:return number1/number2;break;
default:return number1+number2;} }

int main(){
float number1 = readnumber("pleas enter number 1");
float number2 = readnumber("and number 2");
enoperationtype operation= readoperationtype ();
cout << endl << "result: " << calculate(number1,number2,operation) << endl; }
