#include <iostream>
using namespace std;
int main()
{
    int x;
    int y; 
    int z;
    cout<<"Enter the values of the triangle sides: \n";
    cin >>x >>y >>z;
    int sum = x + y;
    if( sum > z && x > 0 && y > 0 && z > 0)
    {
        cout << "Valid Triangle\n";
        if(x == y && y == z && z == x)
        {
          cout <<"Equilateral\n";
        }
        else if(z == y || x == y || x == z)
        {
          cout <<"Isosceles\n";
        }
        else if(x != y && y != z && z != x)
        {
          cout <<"Scalene\n";
        }
    }
    else
    {
      cout <<"Invalid Triangle\n";
    }
}
