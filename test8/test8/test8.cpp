// test8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    for( int i=6; i>=0; i--) 
    {
    std::cout << "ok\n";
    
    } 

        return 0;
}


/*
* int main()
{
    for (unsigned int i = 0; i <= 255; i++) {
    std::cout << "ok\n";
    
    } 

        return 0;
}

* --------------------
* 
* int main()
{
    double  cash;
    do {
        std::cout << "please enter the cash:\n";
        std::cin >> cash;

        if (cash < 0) {
            std::cout << "cash can't be negatine\n";
        
        }
    }while (cash < 0);
    std::cout << "cash=" << cash << "\n";
           std::cout << "done";

        return 0;
}

* ------------------------
* 
* int main()
{
    int i = 0;

    do {

        std::cout << "i=" << i << "\n";
        i++;
    }while (i <= 3);
        return 0;
}

* 
* 
*------------------------------- 
* int main()
{
    unsigned  int i = 500;

    while (++i != 0);
        std::cout << i;

    
    return 0;
}


* 
* 
* 
*----------------------------------------- 
* int main()
{

    int sum = 0, x =0;
    std::cout << "please enter five values\n";

    while (x % 2 == 0) {

        std::cin >> x;
        if (x % 2 == 0)
        {
            sum += x;
        }
    }
    std::cout << "sum of even numbers =" << sum;
    return 0;
}

-------------------------------------*

* int main()
{

    int sum = 0, x, i = 0;
    std::cout << "please enter five values\n";
    while (i <= 4)
    {
       
        std::cin >> x;
        sum += x;
        i++;
    }
    std::cout << "sum=" << sum;
    return 0;
}

* 
* 
*---------------------------------------- 
*   for (int i = 1; i <= size; i++)
    {
        for (int y = 1; y <= size; y++) 
        {
            if(i == 1 || i == size || y == 1 || y == size){
                std::cout << "* ";
            }
            else {
                std::cout << "  ";
            }
        }

        std::cout << "\n";
    }
        return 0;
}

* 
* 
* ----------------------------------------------
*     int size = 10;

    for (int i = 1; i <= size; i++)
    {
        for (int y = 1; y <= size; y++) 
        {
            if(i == 1 || i == size || y == 1 || y == size){
                std::cout << "* ";
            }
            else {
                std::cout << "  ";
            }
        }

        std::cout << "\n";
    }
        return 0;
}


* --------------------------------
* 
*   for (int i = 0; i <= 2; i++)
    {
        for (int y = 1; y <= 4; y++) 
        {
            
                std::cout << "*\t";
        }

        std::cout << "\n";
    }
        return 0;
}

* 
* 
* -------------------------------------------
*    int numbers[] = { 10, 20, 30, 40, 50 };
    
    for (int index = 0; auto num : numbers)
    {
        std::cout << "index" << index << ":     " << num << "\n";
        num *= 2;
        std::cout << "Doubled" << num << "\n";
        index ++;
    }

    return 0;
}

-----------------------------------------------------
    short numbers[] = { 10, 5, 30, 40 };
    int sum = 0;
    for (auto i : numbers)
    {

        sum = sum + i;
        std::cout << i <<"\n";
        std::cout << sizeof(i)<<"\n";
    }
    
    return 0;
}




    -------------------------------------

    int numbers[4] = { 10, 5, 30, 40 };
    int sum = 0;
    for (int i : numbers)
    {

        sum = sum + i;

    }
    std::cout << "sum=" << sum;
    return 0;
}




------------------------------------------------

    int numbers[4] = { 10, 5, 30, 40 };
    
    for (int i : numbers)
    {

        std:: cout << i << "\n";

    }
    return 0;
}






-----------------------------------------------
    * 
    for (int i = 0, J = 3; i <= 10 && J >= 1 ; i++, J--)
    {
        std::cout << "ok\n";

    }
}

    
--------------------------------------------    * 
    *  for (int i = 0, J = 3; i <= 10 || J >= 1 ; i++, J--)
    {
        std::cout << "ok\n";

    }
    *------------------------------- 
    for (int i = 0,J = 3; J >= i; i++,J--) 
    {
        std::cout << "ok\n";

    }
      
}
*/


/*
for (int i = 8; i; i >>= 1) 
    {
        std::cout << "ok\n";

    }
    */


    /*
    * 
    * int i;

    for (int i = 0; i <= 4; i++)
    
        std::cout << "ok\n";
   
    * 
    * 
    * 
    int sum_even = 0, sum_odd=0, num;
    std::cout << "please enter a value\n";

    for (int i = 1; i <= 5; i++) {

        std::cin >> num;
        if (num % 2 != 0) {
            sum_even = sum_even + num;
        }
        else {
            sum_odd = sum_odd + num;
        }
    }
    std::cout << "sum of even numbers=" << sum_even <<"\n";
    std::cout << "sum of odd numbers=" << sum_odd << "\n";
}


    
    int sum = 0,num;
    std::cout << "please enter a value\n";

    for (int i = 1; i <= 5; i++) {

        std::cin >> num;
        if (num % 2 == 0) {
            sum = sum + num;
        }
    }
    std::cout << "sum="<<sum;
}
*/
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
