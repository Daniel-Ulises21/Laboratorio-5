#include <iostream>
using namespace std;

int main(){

int edad;

cout<<"Ingrese su edad"<<endl;
cin>> edad;

if(edad >=0 &&edad <=12)
{
   cout<< "Eres un niño";
}
else if(edad >= 13 && edad <= 17)
{
   cout<< "Eres un adolescente";
}
else if(edad >= 18 && edad<= 64)
{
   cout<< "Eres un adulto";
}
else if(edad >=65 && edad <=110)
{
  cout<< "Eres un anciano";
}
else 
cout<<"Edad invalida";


}