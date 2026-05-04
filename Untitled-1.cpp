#include <iostream>
using namespace std;

int main(){

int nota; 

cout<< "Ingrese la nota:"<<endl;
cin>> nota;


if(nota >= 90 &&  nota<=100)
{

cout<<"Excelente, has aprobado con honores";

}
else if (nota>= 60 && nota <= 89)

{

cout<<"buen trabajo, aprobado";

}
else if (nota< 60 && nota<=89)

{

cout<<"Lo siento no has aprobado necesitas estudiar mas";


}
else

{
    cout<<"Nota invalida";
}




}