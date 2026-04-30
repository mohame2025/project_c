// test_6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <limits>
int main()
{



    int a = 60;
    const int z = 70;
   constexpr int y = z;
    
     if constexpr (y < 50) {
         std::cout << "OK\n";

     }
     else {
         std::cout << "NOT OK\n";
     }
}


/*
* 
* 
 constexpr int y = 20;
    constexpr int x = 5;


    std::cout << x << "\n" << y;
}
* 
* 
* 

int y = 20;
constexpr int x = 5;


std::cout << x << "\n" << y;
}



    int y = 20;
    const int x = y;
    
    
    std::cout << x << "\n" << y;
}


    int x = 5;
    int y = x+3;
    x = 15;
    y = 20;

    std::cout << x <<"\n" << y;
}



    int x = 8;

    if (int rem = x % 2; rem == 0) {
        std::cout << "x is even\n";
    }
    else {

        std::cout << "x is odd\n";
    }

}



    int x = 400;
    
    if (int y = 5; x == 5) {
        std::cout << "hello\n" << y;
    }
    else if (x == 7) {
        std::cout << "test\n" << y;
    }
    else {

        std::cout << "ok\n" << y;
    }
    
}


    int x = 400;
    int y = 5;
    if (x == 5) {
        std::cout << "hello\n" <<y;
    }
    else if (x == 7) {
        std::cout << "test\n" << y;
    }
    else {

        std::cout << "ok\n" << y;
    }
}


    int x = 30;
    std::cout << x << "\n";
    {
        int y = 5;
        std::cout << "ok\n";
        std::cout << y<<"hello\n";
        y = 15;
        std::cout << y << "\n";
    }
    x = 50;
    std::cout << x << "\n";


    {
        int y = 6;
        std::cout << "not ok\n";
        std::cout << "not hello\n";
        std::cout << y << "\n";
    }
    std::cout << x << "\n";
}



 
 int x = -1;

    std::cout << std::numeric_limits<float>::lowest();

   // int x = -1;

    //std::cout << std::numeric_limits<unsigned short>::max();
}

    //int x = -1;

    //std::cout << std::numeric_limits<int>::max();






    int x = -1;
    
    if (x == 4294967295u) {
        std::cout << "OK :\n";
}

    else {
        std::cout << "not ok  :\n";
    }
}


    char x = -1;
    unsigned short y = 5;
    if (x < y) {

        std::cout << "OK :\n";
    }

    else {
        std::cout << "not ok  :\n";
    }
}



    int x = -1;
    unsigned int y = 5;
    if (x < y) {
        std::cout << "OK :\n";
    }

     else {
        std::cout << "not ok  :\n";
    }
}



    int x = -2;
    if (((x & (1u << 31)) >> 31) == 1) {
        std::cout << "MSB is one :\n";
    }
    else {
        std::cout << "MSB is zero :\n";
    }
}




    int x = -2;
    if ((((unsigned int)x &(1 << 31)) >> 31) == 1) {
        std::cout << "MSB is one :\n";
    }
    else {
        std::cout << "MSB is zero :\n";
    }
}


    int x = -2;
    if (((x >> 31) & 1) == 1) {
        std::cout << "MSB is one :\n";
    }
    else {
        std::cout << "MSB is zero :\n";
    }
}




    int x = 64;
    if (((x >> 6)&1) == 1) {
        std::cout << "is one :\n";
    }
    else {
        std::cout << "is zero :\n";
    }
}



    int x = 64;
    if (((x &(1 << 6)) >> 6) == 1) {
        std::cout << "is one :\n";
    }
    else {
        std::cout << "is zero :\n";
    }
}




    int x = 64;
    if ((x & (1 << 6)) != 0) {     //64<< 00100000
                                    //1<<6   000000001
        std::cout << "is one :\n";
    }

    else {
        std::cout << "is zero :\n";
    }

}



   
    int x = 18;
    if ((x & (1 << 3)) != 0) {
        std::cout << "bit is one :\n";

    }
    else {
        std::cout << "bit is zero:\n";
    }


}



    
 unsigned  char x;
   std::cout << "please enter the operation:\n";
   std::cin >> x;

   if (x >= 'A' && x <= 'Z') {
        std::cout << "x is uppercase :\n";
    }
    else if (x >= 'a' && x <= 'z') {
        std::cout << "x is lowercase:\n";
    }
    else {
        std::cout << "non character:\n";
    }
}





    int x = 50;
    if (x >= 1 && x <= 9) {
        std::cout << "x < 10 :\n";
      }
    else if (x >= 10 && x <= 99) {
        std::cout << "x <= 99 and >= 10 :\n";
    }
    else {
        std::cout << "x >= 100 :\n";
    }

 }



    
   
    
    int x = 55, y = 30, z = 35;
    if (x == y && x == z)
    {
        std::cout << "three variables are equal :\n" << x;
    }
    else if (x >= y)
    {
        if (x >= z) {
            std::cout << "greater value :\n" << x;
        }

        else {
            std::cout << "greater value :\n" << z;
        }
    }
    else {

        if (y >= z)
        {
            std::cout << "three variables are equal :\n" << y;
        }

        else {
            std::cout << "greater value :\n" << z;
        }
    }
}


    
    int x = 30, y = 30, z = 30;
    if (x == y && x == z )                
    {                                  
        std::cout << "three variables are equal :\n" << x;      
    }                   
    else if (x >= y && x >= z) {
        std::cout << "greater value :\n" << x;

    }
    else if (y >= x && y >= z) {
        std::cout << "greater value :\n" << y;
    }
    
    else {
        std::cout << "greater value :\n" << z;
    }




    int x;
    std::cout << "please enter a value: \n";  
    std::cin >> x;
    if ((x & 1) == 0)                  //  11 <<  00001001              22 << 00010110 
    {                                  // &1 <<   00000001              &1 << 00000001
        std::cout << "x is even \n";   //        ---------                -------------
    }                                  //         00000001      is odd        00000000    is  even
    else {
        std::cout << "x is odd\n";
    }

}

    
    int x;
    std::cout << "please enter a value: \n";
    std::cin >> x; 
    if (x % 2 == 0)
    {
        std::cout << "x is even \n";
    }
    else {
        std::cout << "x is odd\n";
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
