// test_5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>


int main()
{


    int x, y;
    float res; 
    unsigned char opr;
    std::cout << "please enter two numbers:\n";
    std::cin >> x >> y;
    std::cout << "please enter the operation:\n";
    std::cin >> opr;
    if (opr == '+')
    {
        res = x + y;
        std::cout << "res=" << res;
    }

    else if (opr == '-')
    {
        res = x - y;
        std::cout << "res=" << res;
    }
    else if (opr == '*')
    {
        res = x * y;
        std::cout << "res=" << res;
    }
    else if (opr == '/')
    {
        if (y != 0)
        {
            res = (float)x / y;
            std::cout << "res=" << res;
        }
        else {
            std::cout << "can't divide by 0";
        }
    }
    else if (opr == '/')
    {
        res = x / y;
        std::cout << "res=" << res;
    }



    else if (opr == '%')
    {
        res = x % y;
        std::cout << "res=" << res;
    }

    else 
    {

        std::cout << "wrong operation\n";
    }
    */





/*

    
    int  x = 6;

    if (x = 5) {

        std::cout << "passwd OK\n";
    }
    else {
        std::cout << "passwd ON\n";
    }

    std::cout << x;


 
    int  x = 6;
    
    if (5 = x){

        std::cout << "passwd OK\n";
    }
    else {
        std::cout << "passwd ON\n";
    }
   




    
     
  
    int long x = 40, y = 60;

    if (x >= y)
    
     std::cout << "passwd OK\n";
     std::cout << "passwd ON\n";
    


    
   
    
    
    int long x = 128, y = 1;    //128  <<   01000000        129 << 01000001
                                 // 1  <<   00000001        1   << 00000001
    if (x & y)                    //-----------------         ---------------
    {                              //       00000000               00000001
        std::cout << "OK\n";
    }

    else  if (x && y)              //128  <<  01000000        129 << 01000001
    {                              // 1  <<   00000001        1   << 00000001
        std::cout << "OK OK\n";   //-----------------         ---------------
    }                              //         01000001               01000000

    else {
        std::cout << "no ok\n";
    }





 int long x = 40, y = 60;

    if (x >= 200)
    {
        std::cout << "passwd OK\n";
    }

    else if (x >= 200 || y <= 50) {
        std::cout << "test OK\n";
    }
    else if (x <=  y ) {
        std::cout << "OK OK OK\n";

    }

    else {
        std::cout << "passwd NO\n";
    }





    int long x = 40, y = 60;

    if (x <= 200 )
    {
        std::cout << "passwd OK\n";
    }

    if (x >= 200 || y <= 50) {
        std::cout << "test OK\n";
    }
    else {
        std::cout << "passwd NO\n";
    }







    int long x = 4, y = 1, h = 5, f = 9;

    std::cin >> x;
    std::cin >> y;
    std::cin >> h;
    std::cin >> f;

    if (x == 4 && y == 1 && h == 5 && f == 9)
    {
        std::cout << "passwd OK\n";
   }

    else {
        std::cout << "passwd NO\n";
    }



    
    int long x = 4, y = 1, h = 5, f =9;

    std::cin >> x;
    std::cin >> y;
    std::cin >> h;
    std::cin >> f;

    if (x == 4 )
    {
        
        std::cout << "*\n";
    }
    else  if ( y == 1 )
    {

        std::cout << "*\n";
    }

    else if (h == 5 )
    {

        std::cout << "*\n";
    }
    else if (f == 9)
    {

        std::cout << "*\n";
    }

       
    else {
        std::cout << "passwd NO\n";
    }





    
    int x = 50, y = 10;

    if (x >= 100 || y >= 50)
    {
        std::cout << "ok\n";

    }
    else if (x <= 100 || y <= 50)
    {
        std::cout << "hello\n";
    }
    else {
        std::cout << "NO\n";
    }



    int x = 50, y = 10;

    if (x <= 100 && y >= 50)
    {
        std::cout << "ok\n";

    }
    else if (x <= 100 && y <= 50)
    {
        std::cout << "hello\n";
    }
    else {
        std::cout << "NO\n";
    }





    int x = 25, y=10;

    if (x <= y)
{
        std::cout << "ok\n";
        
}
    else if (x <= y)
{
        std::cout << "hello\n";
}
    else {
        std::cout << "NO\n";
    }





    int x = 10;

    if (x >= 10)
    {
        std::cout  << "ok\n";
        std::cout << "hello\n";
    }


    */








    /*
    int x, y;
    std::cout << "please enter two values:\n";
    std::cin >> x >> y;
    std::cout << "before saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y << "\n";
    x = x ^ y;
    y = x ^ y;
    x = x ^ y;
    std::cout << "\n\n after  saap saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y;










    
    int x , y ;
    std::cout << "please enter two values:\n";
    std::cin >> x >> y;
    std::cout << "before saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y << "\n";
    x = x + y;
    y = x - y;
    x = x - y;
    std::cout << "\n\n after  saap saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y;







    
    int x , y , temp;
    std::cout << "please enter two values:\n";
    std::cin >> x >> y;
    std::cout << "before saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y << "\n";
    temp = x;
    x = y;
    y = temp;
    std::cout << "\n\n after  saap saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y;





    

    int x = 5, y = 6, temp;
    std::cout << "before saap:\n";
    std::cout << "x=" << x << "\n" << "y=" << y<<"\n";
    temp = x;
    x = y;
    y = temp;
    std::cout << "\n\n after  saap saap:\n";
    std::cout << "x=" << x <<"\n" << "y=" << y;
    */




    /*



                                // rotade right by
                                                       // //   // // 
    unsigned char x = 50;                             ///        // 
    std::cout << static_cast<int>(x) << "\n";  //00110010       //
    x = (x >> 3) | (x << 5);                           //  //  //  
                                                     ///   
    std::cout << static_cast<int>(x) << "\n";     // 01000110









    
                                       // rotade left by
    
                                                    // //   // // 
    unsigned char x = 48;                        ///             // 
    std::cout << static_cast<int>(x)<<"\n";    //00110000       //
    x = (x << 3) | (x >> 5);                              //  //  
                                                        ///   
    std::cout << static_cast<int>(x)<<"\n";     // 10000001






    
    
                                                             // //  //  // // 
                                                            //              // 
                                                    // // // // // //       //
                                                  //    //         //       //
                          // x                =   01100101        //        //
                                                                 //         //
                          //                                    //          //
                          //                            // //  //           //
                         // rotade left by  2 =   10010101                  //
                         //                                                //
                         //                                               //
                         //                         //  // //  //  // //
                         //                       //
                         // rotade right by 2 =   01011001











    
     int  x = 1;
     x |= (1 << 7);                               //129     // SET       BIT   // 10000001
    std::cout << "the 3rd bit is= " << x <<"\n";
    x &= ~(1 << 7);                              //1       // Clear    BIT    //00000001
    std::cout << "the 3rd bit is= " << x << "\n"; 
    x ^= (1 << 7);                               //129     // Toggl  BIT     //10000001
    std::cout << "the 3rd bit is= " << x << "\n"; 
    std::cout << "the 3rd bit is= " << ((x >> 7) & 1);                          // Read      BIT  //00000001








    unsigned int  x = 153;
                                                                      //shift read        
    std::cout << "the 3rd bit is= " << ((x >> 7) & 1);

                                                            //    25       // 00011001 
                                                            //  (x>>7)    // 10000000
                                                                         // --------
                                                    // ((x>>7)&1)        // 00000001



    unsigned int  x = 25;
                                                         //shift read        
    std::cout << "the 3rd bit is= " << ((x >> 5) & 1);

                                                      //    25       // 00011001 
                                                      //  (x>>5)    // 00001000
                                                                   // --------
                                             // ((x>>5)&1)        // 00000000






    


                                     // Read  Specific BIT in available

    unsigned int  x = 25;
    //x = x ^ (1 << 6);                                  //shift read        
    std::cout << "the 3rd bit is= "<<((x>>3)&1);
                                                        // 76543210 
                                                       //128 64  32 16  8  4  2  1  
                                        //    25      // 00011001 
                                        //  (x>>3)   // 00001000
                                                    // --------
                               // ((x>>3)&1)        // 00000001


*/








    /*


    unsigned int  x = 25;                           // Toggl   Specific BIT in available
    x ^= ((1<<2)|(1<<4));                                 //shift left        
    std::cout << x;

    
    unsigned int  x = 74;
    x ^= (1 << 3);                                 //shift left        
    std::cout << x;



    

                                                     // Toggl    BIT
    unsigned int  x = 74;
    x = x ^(1 << 6);                                 //shift left        
    std::cout << x;
                                                     // 76543210 
                                                     //128 64  32 16  8  4  2  1  
                                        //     74    // 01001010   
                                         // ^(1<<4)  // 01000000
                                                     // --------
                                       //x=x ^(1<<4)// 00001010










                                       */
    /*
    unsigned int  x = 25;
    x &= ~((1 << 3)|(1<<5));      //shift left        
    std::cout << x;

  



    unsigned int  x = 25;
    x &= ~(1 << 3);      //shift left        
    std::cout << x;



  
                                       // Clear    Specific BIT in available

                                       

                                               //shift left        
    unsigned int  x = 25;
    x = x& ~((1 << 3) &~ (1 << 6) &~ (1 << 1));      //shift left        
    std::cout << x;
                                                // 76543210 
                                               //128 64  32 16  8  4  2  1  
                                   // 25        // 00011001   
                                   // ~(1<<4)  //  11110111
                                               // --------
                                 //x=x &~(1<<4)// 00010001



                                 */



                                
                                         // SET    BIT

    /*
    unsigned int  x = 37;
    x |= ((1 << 3) | (1 << 6) | (1<<1));                        //shift left        
    std::cout << x;
        


                                                                   
                                                 // SET    Specific BIT in available
    unsigned int  x = 37;
    x |= ((1 << 3) | (1 << 6));                        //shift left        
    std::cout << x;                                // 76543210 
                                                   //128 64  32 16  8  4  2  1  
                                         // 37     // 00100101   
                          //(1<<3)(1<<6)           // 01001000
                                                  // --------
                                                   // 01101101
    
                                                   
    unsigned char  x = 173;
    x = x | (1 << 3 | 1 << 6);                        //shift left        
    std::cout << static_cast<int>(x);


    unsigned char  x = 173;
    x |= (1 << 7);                        //shift left        
    std::cout << static_cast<int>(x);



    unsigned char  x = 173;
    x|= (1 << 6);                        //shift left        
    std::cout << static_cast<int>(x);



    unsigned char  x = 173;
    x = x | 1 << 6;                        //shift left        
    std::cout << static_cast<int>(x);



    unsigned char  x = 173;
    x = x | (1 << 6);                        //shift left        
    std::cout << static_cast<int>(x);


    unsigned char  x = 173;
    x = x | (1 << 3);                        //shift left        
    std::cout << static_cast<int>(x);

    unsigned char  x = 173;
    x = x | (1 << 2);                        //shift left        
    std::cout << static_cast<int>(x);

    unsigned char  x = 173;
    x = x | (1 << 1);                        //shift left        
    std::cout << static_cast<int>(x);




    unsigned char  x = 173;
    x = x | (1<<4);                        //shift left        
    std::cout << static_cast<int>(x);



    unsigned char  x = 173;
    x = x | 0b00010000;                                //BIN
    std::cout << static_cast<int>(x);




    unsigned char  x = 173;
    x = x | 020;                           // OCT
    std::cout << static_cast<int>(x);


    
    unsigned char  x = 189;
    x = x | 0x10;                       // HEX
    std::cout << static_cast<int>(x);
    
    
    
    
    unsigned char  x = 189;
    x = x | 16;                               //DEC
    std::cout << static_cast<int>(x);

     
    unsigned char  x = 173;
    x = x | 16;
    std::cout << static_cast<int>(x);
    */
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
