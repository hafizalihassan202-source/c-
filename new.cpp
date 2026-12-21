// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Hello, World!" << endl;
//     return 0;
// }

// #include <iostream>
// // #define PI 3.14
// using namespace std;
// int main() {
//     int age=20;
//     // cout << "Value of PI: " << PI << endl;
//     cout << " Your Age is: " << age << endl;
//     return 0;
// // }

// #include <iostream>
// using namespace std;
// int main()
// {
// unsigned int a= 19;
//     int age= 19;
//     float height = 5.12f;
//     double fee = 14.005656;
//     char grade = 'A';
//     bool Isstudent = true;
//     string name = "Ali HAssan";
//     int marks_total=882;
//     cout << "Unsigned Integer: " << a << endl;
//     cout << "Age: " << age << endl;
//     cout << "Height: " << height << endl;
//     cout << "Fee: " << fee << endl;
//     cout << "Grade: " << grade << endl;
//     cout << "Is Student: " << Isstudent << endl;
//     cout << "Name: " << name << endl;
//     cout << "Total Marks: " << marks_total << endl;
//     cout << "Size of age: " << sizeof(age) << " bytes" << endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int age;
//     cout << "Enter your age: ";
//     cin >> age;
//     cout << "You entered: " << age << endl;
//     return 0;
// } 

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a=5,b=200;
//     float percentage= a*100.0/b;  // correct way to calculate percentage
//     auto wrong_percentage= a/b*100;   // wrong way to calculate percentage
//     cout << " Right Percentage: " << percentage << "%" << endl;
//     cout << " Wrong Percentage : " << wrong_percentage << "%" << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     float Eng,Math,Obt;
//     float percentage=0;
//     auto total= 200;

//     // cout << "Enter marks of English: ";
//     // cin >> Eng;
//     // cout << "Enter marks of Math: ";
//     // cin >> Math;

//     cout << "Enter marks of English and Math: ";
//     cin >> Eng >> Math;
//     Obt = Eng + Math;
//     percentage = Obt * 100.0 / total;
//     cout << "Total Marks Obtained: " << Obt << endl;
//     cout << "Percentage: " << percentage << "%" << endl;
//     return 0;
// }

// Arthematic operators (Increment and Decrement operators)


// #include <iostream>
// using namespace std;
// int main()
// {
//     int a = 5, b = 10;
//     cout << "Initial value of a: " << a << endl;
//     cout << "Initial value of b: " << b << endl;

//     // Increment operators
//     cout << "Using pre-increment operator (++a): " << ++a << endl; // a becomes 6
//     cout << "Using post-increment operator (b++): " << b++ << endl; // prints 10, then b becomes 11

//     // Decrement operators
//     cout << "Using pre-decrement operator (--a): " << --a << endl; // a becomes 5
//     cout << "Using post-decrement operator (b--): " << b-- << endl; // prints 11, then b becomes 10

//     cout << "Final value of a: " << a << endl;
//     cout << "Final value of b: " << b << endl;

//     return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// int main()
// {
//     string name;
//     cout << "Enter your name : " << endl;
//     getline(cin, name); // Use getline to read the full name including spaces
//     cout << "Your name is : " << name << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a,b;
//     cout << "Enter 2 numbers : " << endl;
//     cin >> a >> b;
//     if (a>=10 || b<=15 )
//     {
//         cout << "Great" << endl;
//     }
//     else 
//     {
//         cout << "Ahnn" << endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     bool isStudent = true;
//     cout << boolalpha; // Enable boolean output as true/false
//     cout << "Is the person a student? " << isStudent << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a, b;
//     cout << "Enter the value of a and b: ";
//     cin >> a >> b;
//     int greater = (a > b) ? a : b; 
//     cout << "The greater number is: " << greater << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int time;
//     cout << "Enter the time (in 24-hour format): ";
//     cin >> time;
//     string message = (time < 20) ? "Good Morning" : (time < 18) ? "Good Afternoon" : "Good Evening";
//     cout << message << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int age;
//     bool isCitizen;
//     cout << "Enter your age: ";
//     cin >> age;
//     cout << "Are you a citizen? (1 for Yes, 0 for No): ";
//     cin >> isCitizen;
//     if (age >= 18)
//     {
//         if (isCitizen)
//         {
//             cout << "You are eligible to vote." << endl;
//         }
//         else
//         {
//             cout << "You must be a citizen to vote." << endl;
//         }
//     }
//     else
//     {
//         cout << "You must be at least 18 years old to vote." << endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
// int day;
// cout << "Enter a number (1-7) to represent the day of the week: " ;
// cin >> day;
// switch (day) {
    
//     case 1:
//         cout << "Monday" << endl;
//         // break;
//     case 2:
//         cout << "Tuesday" << endl;
//         // break;
//     case 3:
//         cout << "Wednesday" << endl;
//         break;
//     case 4:
//         cout << "Thursday" << endl;
//         break;
//     case 5:
//         cout << "Friday" << endl;
//         break;
//     case 6:
//         cout << "Saturday" << endl;
//         break;
//     case 7:
//         cout << "Sunday" << endl;
//         break;
//     default:
//         cout << "Invalid input! Please enter a number between 1 and 7." << endl;
// }
// return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a=560, b=65;
//     float c=  (float) a/b;
//     cout << "Division of a and b is: " << c << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int i=1;
//     while (i<5)
//     {
//         cout << "Hello !" << endl;
//         i++;
// }
// return 0;
// }


// #include <iostream>
// using namespace std;
// int main()
// {
//     int i=1;
//     do(
//         cout << "Hello !" << endl;
//         i++;
//     )
//      while (i<5);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int age=18;
//     bool isCitizen=true;
//     if (age >= 18 && isCitizen)
//     {
//         cout << "You are eligible to vote." << endl;
//     }
//     else
//     {
//         cout << "You are not eligible to vote." << endl;
//     }
//     return 0;
// }



// PF LAB assignment 1 <start>


// #include <iostream>
// #include <string> 
// using namespace std;
// int main()
// {
// string name= "Ali Hassan";
// int age= 20;
// int room_no= 101;
// float temperature= 36.5;
// string number= "03101713598";
// cout << "Patient Record:" << endl;
// cout << "Name: " << name << endl;
// cout << "Age: " << age << endl;
// cout << "Room Number: " << room_no << endl;
// cout << "Patient Body Temperature: " << temperature << endl;
// cout << "Emergency Contact Number: " << number << endl;
// return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int a,b,c,total;
//     cout << "Enter price of burger:" << endl;
//     cin >> a;
//     cout << "Enter price of pizza:" << endl;
//     cin >> b;
//     cout << "Enter price of cold drink:" << endl;
//     cin >> c;
//     total= a+b+c;
//     cout << "Total price of food is: " << total << endl;
//     return 0;
// }


// PF LAB assignment 1 <end>


// #include <iostream>
// using namespace std;
// int main()
// {
//     string cars[5]= {"Volvo", "Toyota", "Honda", "Lambo", "Porsche"};

// cars[2]="LOVE";   // use to change item in array on specific index    

// for(string car : cars)
// {
//     cout << car << endl;
// }

// // cout << cars[4];

// for(int i=1; i<2; i++)
// {
//     cout << cars[i] << endl;
// }
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main()
// {
//     int a=5;
//     cout << "Initial value of a: " << a << endl;
//     a++;
//     cout << "Value of a after increment: " << a << endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main () 
// {
// string name [5]= {"BMW","Toyota","Havel","Alto","Ferrari"};
// for(int i=0; i<5; i++) { 
//     cout<< name[i]<< endl;
// }
// return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {
//     vector <string> cars = {"Volvo", "Toyota", "Honda", "Lambo", "Porsche"};
//     cars.push_back("Ferrari"); 
//     cars.push_back("BMW");
//     // cout << cars[5] << endl;
// for(int i=0; i<=6; i++)
// {
//     cout << cars[i] << endl;
// }

// //     vector <int> num = {1, 2, 3, 4, 5};
// // num.push_back(6);
// // num.push_back(7);
// // cout << num[6] << endl; 


//     return 0;
// }

 
// #include <iostream>
// using namespace std;
// int main()
// {
//     string name= "Ali Hassan";
//     int age= 20;
//     string city= "Faisalabad";
//     cout << "My name is \t :" << name << "\n" << endl;
//     cout << "My age is \t :" << age << "\n" << endl;
//     cout << "I live in \t :" << city << "\n" << endl;
//     cout << "\" This is a quote inside a string.\"" << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main()
// {
//     int marks;
//     cout << "Enter your marks: ";
//     cin >> marks;
//     if(marks >= 40)
//     {
//         cout << "You have passed the exam." << endl;
//     }
//     return 0;
//     }

    // #include <iostream>
    // using namespace std;
    // int main()
    // {
    //     int marks;
    //     cout << "Enter your marks: ";
    //     cin >> marks;
    //     if(marks >= 60)
    //     {
    //         cout << "You have passed the exam." << endl;
    //     }
    //     else
    //     {
    //         cout << "You have failed the exam." << endl;
    //     }
    //     return 0;
    // }

    // Program for water tank level
    

    // #include <iostream>
    // using namespace std;
    // int main()
    // {
    //     int waterLevel; // in liters
    //     int tankCapacity = 1000; // in liters
    //     cout << "Enter the water level (in percentage): ";
    //     cin >> waterLevel;
    //     if(waterLevel < 200)
    //     {
    //         cout << "Warning: Water level is low!" << endl;
    //     }
    //     else if(waterLevel >= 200 && waterLevel <= 800)
    //     {
    //         cout << "Water level is normal." << endl;
    //     }
    //     else
    //     {
    //         cout << "Warning: Water level is high!" << endl;
    //     }
    //     cout << "Remaining addition of water to fill the tank is :" << tankCapacity - waterLevel << endl;
    //     return 0;
    // }
// #include <iostream>
// using namespace std;
// int main()
// {

// int units, bill;
// cout << "Ënter your comsumed units" << endl;
// cin >> units;
// if(units<=100)
// {
//     cout << "Unit price is 10 Rs" << endl;
//     bill= units*10;
//     cout << "Your bill is :" << bill << endl;
// }
// else if(units>100 && units<=200)
// {
//     cout << "Unit pice is 15 Rs" << endl;
//     bill=units*15;
//     cout << "Your bill is :" << bill << endl;

// }
// else
// {
//     cout << "Unit price is 20 Rs" << endl;
//     bill=units*20;
//     cout << "Your bill is :" << bill << endl;

// }

// return 0;

// }


// #include <iostream>
// using namespace std;
// int main()
// {
//     int a=5, b=10;
//     if(a<=b)
//     {
//         cout << "a is equal than b" << endl;
//     }
    
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main()
// {
//     int roll_no;
//     cout << "Enter your roll number: ";
//     cin >> roll_no;
//     if(roll_no==101)
//     {
//         cout << "Your name is Ali Hassan" << endl;
//         cout << "Your age is 20" << endl;
//         cout << "Your a junior developer" << endl;
//         cout << "Your a student of BSCS" << endl;
        
//     }
//     else if(roll_no==102)
//     {
//         cout << "Your name is Ahmed Ali" << endl;
//         cout << "Your age is 22" << endl;
//         cout << "Your a senior developer" << endl;
//         cout << "Your a student of BSCS" << endl;
//     }
//     else if(roll_no==103)
//     {
//         cout << "Your name is Ayesha Khan" << endl;
//         cout << "Your age is 25" << endl;
//         cout << "Your a lead developer" << endl;
//         cout << "Your a student of BSCS" << endl;
//     }
//     else
//     {
//         cout << "Record not found." << endl;
//     }
// }



// #include <iostream>
// using namespace std;
// int main()
// {

// int plate_number;

// cout << "Enter the plate number: ";
// cin >> plate_number;

// switch (plate_number)
// {
//     case 4052:
//         cout << "Car Model: Toyota Corolla" << endl;
//         cout << "Owner: Ali Hassan" << endl;
//         cout << "Color: White" << endl;
//         break;
//     case 4053:
//         cout << "Car Model: Honda Civic" << endl;
//         cout << "Owner: Ahmed Ali" << endl;
//         cout << "Color: Black" << endl;
//         break;
//     case 4054:
//         cout << "Car Model: Suzuki Swift" << endl;
//         cout << "Owner: Ayesha Khan" << endl;
//         cout << "Color: Red" << endl;
//         break;
//     default:
//         cout << "Record not found." << endl;
//         break;

// }

//     return 0;
// }
    

//#include <iostream>
//using namespace std;

 //int main() {
//     float price, total, discount = 0, finalBill;
//     int quantity, member;
 
//     cout << "Enter price of one item: ";
//     cin >> price;
//     cout << "Enter quantity: ";
//     cin >> quantity;
//     cout << "Member? (1 = yes, 0 = no): ";
//     cin >> member;
 
//     total = price * quantity;
 
//     if (total > 5000 && quantity >= 2)
//         discount = total * 10 / 100;
//     else if (member == 1 || quantity >= 5)
//         discount = total * 5 / 100;
 
//     finalBill = total - discount;
 
//     int fullBoxes = quantity / 6;
//     int looseItems = quantity % 6;
 
//     cout << "Total: " << total << endl;
//     cout << "Discount: " << discount << endl;
//     cout << "Final bill: " << finalBill << endl;
//     cout << "Full boxes: " << fullBoxes << endl;
//     cout << "Loose items: " << looseItems << endl;
 

   // return 0;
//}



// #include <iostream>
// using namespace std;
// int main()
// {

// int i=0;

// // for (i=0; i<5; i++)
// // {
// // cout << "Hello World!" << endl;
// // }

// while (i<5)
// {
//      i++;
//     cout << "Hello World!" << endl;
    
// }



//     return 0;
// }




// Question-1

// #include <iostream>
// using namespace std;
// int main()
// {

// int marks=300;
// while(marks>40)
// {
//     cout << "You have passed the exam." << endl;
//     break;
// }
// return 0;
// }



 // Question-2

// #include <iostream>
// using namespace std;
// int main()
// {
//     int marks;
// cout << "Enter your marks: ";
// cin >> marks;
// do{
//     if(marks>=90)
//     {
//         cout << "You have passed the exam." << endl;
//     }
// }
// while(marks<60);

//     return 0;
// }

// Question-3


// #include <iostream>
// using namespace std;
// int main()
// {
//     int i=0;
//     int odd_id;
//     for(i=1; i<=100; i+=2)
//     {
// //   odd_id= i*2-1;
//   cout << "Odd ID: " << i<< endl;
//     }
//     return 0;
// }

