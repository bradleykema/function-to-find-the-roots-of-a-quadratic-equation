#include<iostream>
#include<cmath>

void findroots(double a,double b,double c){
	double determinant=b*b-4*a*c;
	if (determinant>0){
		double root1=(-b+sqrt(determinant))/(2*a);
		double root2=(-b-sqrt(determinant))/(2*a);
		std::cout<<"the roots are real and distinct"<<std::endl;
		std::cout<<"root 1:"<<root1<<std::endl;
		std::cout<<"root 2:"<<root2<<std::endl;}
		else if (determinant==0){
			double root=-b/(2*a);
			std::cout<<"the roots are real and equal"<<std::endl;
			std::cout<<"root:"<<root<<std::endl;}
		else{
			double realpart = -b/(2*a);
			double imaginarypart=sqrt(-determinant)/(2*a);
			std::cout<<"the roots are complex"<<std::endl;
			std::cout<<"root 1:"<<realpart<<"+"<<imaginarypart<<"i"<<std::endl;
			std::cout<<"root 2:"<<realpart<<"-"<<imaginarypart<<"i"<<std::endl;}
		
		}
int main(){
	double a,b,c;
	std::cout<<"enter the coefficients of the quadratic equation(ax^2+bx+C=0):"<<std::endl;
	std::cout<<"a: ";
	std::cin>>a;
	std::cout<<"b: ";
	std::cin>>b;
	std::cout<<"c: ";
	std::cin>>c;
	if (a==0){
		std::cout<<"this is not a quadratic equation"<<std::endl;
	}
	else{
		findroots(a,b,c);
	}
	return 0;
}
