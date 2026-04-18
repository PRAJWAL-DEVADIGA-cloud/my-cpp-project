#include<iostream>
#include<cstdlib>
int main()
{
    int l; // l=length 
    std::cout<<"enter the length of OTP";
    std::cin>>l;
    std::cout<<"OTP = ";
    for(int i=0;i<l;++i){
        std::cout<< std::rand()%10;
    }
    std::cout<<std::endl;
    return 0;
}