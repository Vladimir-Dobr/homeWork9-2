#include<iostream>

int swap(int* a, int* b)
{
	int boof = *a;
	 *a = *b;
	 *b = boof;
	
}

int main(int argc,char**argv)
{
	
int a = 5, b = 8;

std::cout<<"a = "<<a<<", ";
std::cout<<"b = "<<b<<" ";
	
swap(&a,&b);


std::cout<<std::endl;
	
std::cout<<"a = "<<a<<", ";
std::cout<<"b = "<<b<<" ";
	
return 0;	
}
