/ test_7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{

    int sum = 0;

    for (int x = 1; x <= 5; x++) 
    {
        sum = sum + x;
    }
        std::cout << "sum=" << sum;

}







/*
* 
*  for (int x = 0; x <= 10; x = x+2){

        std::cout << x <<"\n";

}
* 
* 
* 
* 
* for(int x = 0 ; x <= 3; x++ ) 

        std::cout << "ok\n";
        
        std::cout << "on ok\n";
* ------------
* 
* 
    for(int x = 0 ; x <= 3; x++ ) {

        std::cout << "ok\n";
        
    }

    for (int x = 0; x <= 3; x++) {

        std::cout << "ok\n";

    }

* 
---------------------------------* 
* 
* 
* 
* int x = 0;

    for ( ; x <= 3; ) {

        std::cout << "ok\n";
        x++;
    }
 
 
 

* 
*  int x = 4;

    for ( ; x >= 0; x=x-1) {

        std::cout << "ok\n";
    
    }

* 
* 
* 
   for (int x = 4; x > 0; x=x-1) {

        std::cout << "ok\n";

    }


for (int x = 1; x <= 3; x=x+1) {

        std::cout << "ok\n";

    }



    int x = 15, y = 17, z = 18,f;
   f= x>y?x:y>z? y:z;

    std::cout << "f = " << f << "\n";
    //std::cout << "y = " << y << "\n";
}




    int x = 15, y = 13;
    x < y ? x++ : y++;


    std::cout << "x = " << x << "\n";
    std::cout << "y = " << y << "\n";
    --------------------------------

    int x = 5, y = 3, max,min;
    max = x >= y ? x : y ;
    min = x <= y ? x : y ;

    std::cout << "max = " << max << "\n";
    std::cout << "min = " << min << "\n";


}



    
    
    int x = 5, y = 3;
    x < y ? std::cout << "ok\n" : std::cout << "not ok\n";


    --------------------------------------------------

    int x = 50, y = 60;
    char oper;
    
    std::cout << "please enter two numbers\n";
    std::cin >> x >> y;
    std::cout << "please enter two operation\n";
    std::cin >> oper;

    switch (float res; oper)
    {
   
    case '+':
    {
        res = x + y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '-':
    {
        res = x - y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '*':
    {
        res = x * y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '/':
    {
        if (y |= 0) {

            res = (float)x / y;
            std::cout << "res = " << res << "\n";
            break;
        }
        else {
            std::cout << "can't divide by zero\n";
        }
    }
    case '%':
    {
        res = x % y;
        std::cout << "res = " << res << "\n";
        break;
    }
    default:
        std::cout << "wrong operation\n";
        break;
    }
}



------------------------------------------------

    int x = 6, y = 6;
    switch (x <= 10 && y >= 2)
    {
    case 0:
        std::cout << " not ok\n";
        break;
    default:
        std::cout << "ok\n";
        break;
    }
}


    -------------------------------------

    int x, y;
    char oper;
    float res;
    std::cout << "please enter two numbers\n";
    std::cin >> x >> y;
    std::cout << "please enter two operation\n";
    std::cin >> oper;

    switch (oper)
    {
    
    case '+':
    {   
        res = x + y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '-':
    {
        res = x - y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '*':
    {
        res = x * y;
        std::cout << "res = " << res << "\n";
        break;
    }
    case '/':
    {
        if (y |= 0) {
        
            res = (float)x / y;
            std::cout << "res = " << res << "\n";
            break;
        }
        else {
            std::cout << "can't divide by zero\n"; 
        }
    }
    case '%':
    {
        res = x % y;
        std::cout << "res = " << res << "\n";
        break;
    }
    default:
        std::cout << "wrong operation\n";
        break;
  }
}



------------------------------------------------



   
    int x = 20;
    const int y = 15;

    switch (x)
    {
    case 5:
        std::cout << "Excellent\n";
        break;
    case 7:
    case 21:
        std::cout << "very good\n";
        break;
    case y:
        std::cout << "pass\n";
        break;
    default:
        std::cout << "falled\n";
        break;

    }
}


---------------------------------------------------
    

    int x = 'A';
    switch (x)
    {
    case 'B':
        std::cout << "Excellent\n";
        break;
    case 'C':
    case 'D':
        std::cout << "very good\n";
        break;
    case 'A':
        std::cout << "pass\n";
        break;
    default:
        std::cout << "falled\n";
        break;

    }
}

------------------------------------------------

    int x = 15;
    switch (x)
    {
         case 5:
             std::cout << "ok\n";
             break;
         case 7:
         case 15:
             std::cout <<"not ok\n";
             break;
         case 9:
             std::cout << "hallo\n";
             break;
         default:
             std::cout << "test\n";
             break;

    }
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
