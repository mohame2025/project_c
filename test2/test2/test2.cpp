// test2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
//#include<iomanip>
#include<format> 
//#include<bitset>
/*
typedef signed char sint8_t;
typedef unsigned char uint8_t;
typedef short int16_t;
*/
int main()
{
    auto x = 50ul;
    x = 4300000000;
    std::cout << sizeof(x)<< "\n";
    std::cout << x<<"\n";

    
        
    



    /*
    bool x{0};
    std::cout << x<<"\n";
    std::cout << std::boolalpha;
    std::cout << x;



    */


//    float x = 253423.577558687634354353423;
  //  std::cout << std::format("x={:.3e}\n",x);



    /*
    std::cout << std::scientific<< std::setprecision(7);
    double x = 253423.577558687634354353423;
    std::cout << x << "\n";

    
    std::cout << std::fixed<<std::setprecision(10);
    double x = 25.577558687634354353423;
    std::cout << x << "\n";
    */

      //std::cout << sizeof(float);
      //std::cout << LDBL_DIG;
      //std::cout << x << "\n";
     //x = 45.87897878987;
     //std::cout << x << "\n";


/*
    float x = 25.5775586876;
    std::cout << x <<"\n";
    x = 45.87897878987;
    std::cout << x << "\n";
    */
    /*
    unsigned char x,y;
    std::cout << "please enter a character:\n";
    x=std::cin.get();
    std::cout << "x=" << x << "\n";
    std::cout << "x=" << static_cast<int>(x) << "\n";

    std::cout << "please enter a character:\n";
    y = std::cin.get();
    std::cout << "y=" << y << "\n";
    std::cout << "x=" << static_cast<int>(y) << "\n";

    */

    /*
    unsigned char x;
    std::cout << "please enter a character:\n";
    std::cin >> x;
    std::cout << "x=" << x << "\n";
    std::cout << "x=" << static_cast<int>(x) << "\n";

    
    unsigned char x;
    x = 'b';
    std::cout << x << "\n";
    std::cout << static_cast<int>(x);

    */
    //std::cout<< 'z' << "\n";
    //std::cout << static_cast<int>('z');
}

    /*
    std::cout << "please enter the value of x:\n";
    std::cin >> x ;
    std::cout << "x=" << x << "\n";
    std::cout << "please enter the value of r:\n";
    std::cin >> r ;
    std::cout << "r=" << r << "\n";
    std::cout << "please enter the value of t:\n";
    std::cin >> t ;
    std::cout << "t=" << t << "\n";
    std::cout << "please enter the value of f:\n";
    std::cin >> f;
    std::cout << "f=" << f << "\n";
  */
    //std::cout << "x="<<x << "\n" << "r=" << r << "\n" << "t=" << t << "\n" << "f=" << f << "\n";

    //std::cout << "please enter the value of x:\n r:\n t:\n f:\n";
    //std::cin >> x >>r >>t >>f;
    //std::cout << "x="<<x << "\n" << "r=" << r << "\n" << "t=" << t << "\n" << "f=" << f << "\n";


    //std::cout << std::format("x={:d}\nr={:#x}\nt={:#o}\nf={:#08b}\n", x, r,t,f);

    /*
    std::cout << std::showbase << std::hex << "x=" << x << "\n";
    std::cout << std::showbase << std::oct << "r=" << r << "\n";
    std::cout << std::showbase  <<std::dec << "t=" << t << "\n";
    std::cout <<"0b"<< std::bitset<8>(f);

    
       std::cout << std::showbase << 
       std::hex << "x=" << x << 
       std::oct << "\n" << "r=" << r << "\n" << 
       std::dec << "t=" << t << "\n";
       */

    //std::cout <<std::showbase<< std::hex << "x=" << x << std::oct << "\n" << "r=" << r << "\n" << std::dec << "t=" << t << "\n";


  //std::cout << std::hex << "x=" << x <<std::oct<< "\n" << "r=" << r << "\n" << std::dec << "t=" << t << "\n";
//std::cout <<std::hex<< "x="<<x << "\n" <<"r=" << r << "\n" <<"t=" << t << "\n";
     /*
    int x ( 5), r ( 6), t ( 7);
    int x {5}, r{ 6 }, t{ 7 };
     //x = 5;
     //r = 6;
     //t = 7;
    
    std::cout << x;
    std::cout << "\n";
    std::cout << t ;
    std::cout << "\n";
    std::cout << r ;
    std::cout << "\n";
    */
/*
    unsigned short x{ 50 };
    x = -1;
    std::cout << x;
    //signed char x{ 129 };
    //std::cout << static_cast<int>(x);
    */
    /*
    int time, distmce , spead;
   // int time( 222 ), distmce= 5 , spead  { 6 };
    distmce = time * spead;

    std::cin >> distmce ;
    std::cout << distmce << "\n";
    */




/*
uint16_t;
unsigned
 int x_$9;
unsigned char x;

x_$9 = 255;
std::cout << x_$9 << "\n";

x = 270;
std::cout << x << "\n";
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
