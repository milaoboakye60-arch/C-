#include <iostream>
#include <cmath>
using namespace std;

int main(){

   double a;
   double b;
   double c;
   
   cout << "Enter side A: " << '\n';
   cin >> a;
   
   cout << "Enter side B: " << '\n';
   cin >> b;
   
   c = sqrt(pow(a,2) + pow(b,2));
   cout << "Answer for side C:" << c ;




    return 0;
}
