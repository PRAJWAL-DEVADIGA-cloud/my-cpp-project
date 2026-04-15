#include<iostream>
#include<unistd.h>
#include<stdlib.h>
using namespace std;
int main(){
    int hour,min,sec;
    cout<<" set initial time "<<endl;
    cout<<"enter hours ";
    cin>>hour;
    cout<<"enter min";
    cin>>min;
    cout<<"enter sec";
    cin>>sec;
    while(true){
    cout<<"DIG CLOCK"<<endl;
    cout<<"-----------"<<endl;
    printf(" %02d:%02d:%02d \n",hour, min,sec);
    cout<<"------------"<<endl;
    sec++;
    if(sec>59){
        sec=0;
        min++;
    }
    if(min>59){
        min=0;
        hour++;
    }
    if(hour>23)
    hour=0;
usleep(1000000);    
}
return 0;
}