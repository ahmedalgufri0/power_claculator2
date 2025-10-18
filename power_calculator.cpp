#include <iostream>
using namespace std;

int main() 
{
    int base, power, i, choise;
    double result, save = 1;
start:
    cout << "Enter your base number : ";
    cin >> base;
    cout << "Enter your power number : ";
    cin >> power;
    save = 1;


    do 
    {
        if (power > 0)
        {
            if (power == 1)
            {
                cout << "Result: " << base << endl;
            }
            else if (power > 1)
            {
                for (i = 0; i < power; i++)
                {
                    save = save * base;
                }
                cout << "Result: " << save << endl;
            }
        }
        else if (power == 0)
        {
            cout << "The result : " << 1 <<endl;
        }
        
        else
        {
            if (power < 0)
            {
                if (power == -1)
            {
                cout << "The result : " << 1/double(base)<<endl;
            }

            else if (power < -1) 
            {
                for (i = 0; i < -power ; i++)
                {
                    save = save * base;
                }
                cout << "The result : "<<1/double(save)<<endl;
            }
            }
            
        }

        cout << "Do you want to continue? (1 for yes, 0 for no) : " ;
        cin >> choise;
        if (choise == 1)
        {
            cout <<endl;
            goto start;
        }

        else if (choise != 1)
        {
            cout << "Good Bye >>>>>>>>>>>>>>>>>>>";
        }
    } while (choise == 1);
        return 0;}

    


  
    
    
    
