//AREA OF SQUARE
#include<iostream>
using namespace std;
 int main(){
    int n, area ;
    cout<<"Enter the side : ";
    cin>>n;
    area = n*n ;
    cout<<"Area of square =  "<<area<<endl;
 }

 //COST IN TOTAL

#include<iostream>
using namespace std;
int main(){
    float pencil , pen , eraser , total_cost;
    cout<<"Enter the cost of pencil : ";
    cin>>pencil ;
    cout<<"Enter the cost of pen : ";
    cin>>pen;
    cout<<"Enter the cost of eraser : ";
    cin>>eraser;
    total_cost = pencil+pen+eraser +  ;
    cout<<"Total cost of items = "<<total_cost<<endl;
}

//SIMPLE INTEREST CALCULATOR
#include<iostream>
using namespace std ;

int main(){
    int p , r , t , SI;
    cout<<"Enter the principal amount = ";
    cin>>p;
    cout<<"Enter the rate of interest = ";
    cin>>r;
    cout<<"Enter the time = ";
    cin>>t;
    SI = (p*r*t)/100;
    cout<<"Simple Interest = "<<SI<<endl;
}

//CALCULATE AREA OF CIRCLE
#include<iostream>
using namespace std;
int main(){
    int r , area;
    cout<<"Enter the radius : ";
    cin>>r;
    area = 3.14 * r * r ;
    cout<<"Area of circle : "<<area<<endl;
}