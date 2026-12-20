#include <iostream>
#include <cstdlib>
using namespace std;

void Exer_one()
{
	//Exercise print (Your Bio data)
	
	system("cls");
	string n,l,a,c,m;
	cout  << "    PRINT YOUR BIO DATA\n\n\n";
	cout  << "Enter the first name : ";
	cin  >>n;
	cout  << "Enter the last name : ";
	cin  >>l;
	cout  << "Enter the age : ";
	cin  >>a;
	cout  << "Enter the city : ";
	cin  >>c;
	cout  << "Enter the major : ";
	cin  >>m;
	
	system("cls");
	
	cout  << "      >> Your Bio Data <<\n\n";
	cout  << "Your name :"<<n<<" "<<l<<endl;
	cout  << "Your age :"<<a<<endl;
	cout  << "You live in :"<<c<<endl;
	cout  << "Your major :"<<m<<endl<<endl;
	cout  << "Enter 'Enter' to return back";

}
void Exer_tow()
{
	system("cls");
	//Square area calculation exercise
	
	float hight,widht,area;
	cout  << "    CALCULATION OF THE AREA OF THE SQUARE\n\n\n";
	
	cout  << "Enter the hight :";
	cin>>hight;
	cout  << "Enter the widht :";
	cin  >>widht;
	cout  << "\n";
	area = hight * widht;
	
	
	system("cls");
	cout  << "hight = "<<hight<<endl;
	cout  << "wight = "<<widht<<endl;
	cout  << hight <<"*"<<widht<<"="<<area<<endl;
	
	cout  << "Area of the square :"<<area<<endl;
		cout  << "Enter 'Enter' to return back";

	
}
void Exer_three(){
	
	system("cls");
	
	float base,area,hight;
	//Calculation of the area of the triangle
	cout  << "    CALCULATION OF THE AREA OF THE TRIANGLE\n\n\n";

	cout  << "Enter the hight :";
	cin  >>hight;
	cout  << "Enter the base :";
	cin  >>base;

	area=(hight * base)/2;
	system("cls");
	cout  << "The area of the triangle is :"<<area<<endl<<endl;
	cout<<"Enter'Enter'to return back";
}

void Exer_four()
{
    
    system ("cls");
    
    string N ,B;
    cout  << "    A PROGRAM THAT PRINTS ANY WORD YOU ENTER 10 TIMES\n\n\n";
    cout << "Enter any phrase :" << endl;
    cin >> N>>B;
    for(int i=1;i<=10;i++)
    {
    cout <<i<<"-"<<N<<" "<<B<<endl;
    }
    		cout  << "Enter 'Enter' to return back";

	

}

void Exercises()
{
	system("cls");
	int select;	
	cout  << "1-Exer_one"<<endl;
	cout  << "=================================================================\n";
	cout  << "2-Exer_tow"<<endl;
	cout  << "=================================================================\n";
	cout  << "3-Exer_three"<<endl;
	cout  << "=================================================================\n";
	cout  << "4-Exer_four"<<endl;
	cout  << "=================================================================\n";
	cout  << "5-Back"<<endl;
	
	cout  << "6-EXIT"<<endl;
	cout  << "Enter the exercise number : ";
	cin>>select;
	cout  << "\n";
	switch (select){
		case 1 :Exer_one();
		break;
		case 2 :Exer_tow();
		break;
		case 3:Exer_three();
		break;
		case 4:Exer_four();
		break;
		case 5 : return;
		case 6: exit(0);
		default:
			cout  << "Not found";
	}
	cin.ignore();
    cin.get();
}
	void assi_one()
{
		system("cls");

		//this porgram is to print your first and last name 

	string first,last;
	
	cout<<"PRINT  YOUR  FIRST AND  LAST  NAME\n";
		cout<<"Enter your first name\n";
		cin>>first;
		cout<<"Enter your last name\n";
		cin>>last;
		system("cls");
		cout<<"My name is : "<<first<<"  "<<last<<endl;
	}
void assi_two()
{
	 system("cls");
cout<<"This is the second Assignment. \n";
 cout<<"There were some syntax errors in it that I fix them. \n";
        cout<<" Syntax errors are due to the violation of the grammar of C++ \n" ;
        }
        
        void assi_three()
        {
        	system("cls");
        	//this porgram is a simple calucuation to caluculate sum,sub,mult,and divide
        int num1,num2;  //varibles decleration
        cout<<"Enter the first number\n";
        cin>>num1;
        cout<<"Enter the second number\n";
        cin>>num2;
        system("cls");
        //addition opreator
        cout<<num1<<" + "<<num2<<" = "<<num1+num2<<endl;
        //subtraction opreator
        cout<<num1<<" - "<<num2<<" = "<<num1-num2<<endl;
         //multiplication opreator
        cout<<num1<<" * "<<num2<<" = "<<num1*num2<<endl;
         //division opreator
         	
         	if(num2!=0){
         		cout<<num1<<" / "<<num2<<" = "<<num1 / num2<<endl;
			 }
		 
		 else 
		 
		 	cout<<num1<<"Error";
		 	
        cout<<"Enter'Enter'to return back";	
    }
        	
		
        
        
    
	     void assi_four()
	     {
      
      		//this porgram is to print the price of ticket if the custemer is 65 years or older OR 8 years or younger the price would be 6 bucks
	
		system("cls");
	int age,price1=6,price2=10;  //variabels decleration
	cout<<"Enter the age"<<endl;
	cin>>age;
	system("cls");
	if(age>=65||age<=8)
	{
		cout<<"the ticket price is  : "<<price1<<" $"<<endl;
	}
	else
	cout<<"The ticket price is  : "<<price2<<" $"<<endl<<endl<<endl;
	cout<<"Enter'Enter'to return back";
}


 void assi_five()
      {
      	system("cls");
     int number;
cout<<"Enter a number\n";
cin>>number;
system("cls");
if(number==0){
	cout<<"The number is zero ";}
	else if(number%2==0){
		if(number>0){
			cout<<"This number "<<number<<" is positive even ";
		}
		else
		cout<<"This number "<<number<<" is negative even ";
	}
	if(number%2==1)
		if(number<0){
			cout<<"The number "<<number<< " is negative odd ";}
		else
		cout<<"This number "<<number<<" is positive odd "<<endl<<endl<<endl;
			cout<<"Enter'Enter'to return back";
		
	}
	
	void assi_six()
	{
		system("cls");
			//this porgram would check if the letter is vowel or constant
	char ch;
	cout<<"Enter a letter\n";
	cin>>ch;
	system("cls");
	//make sure if the letter is vowel
	char lower_ch=tolower(ch) ;//change the letter to small
	if(lower_ch=='a'||lower_ch=='e'||lower_ch=='o'||lower_ch=='i'||lower_ch=='u'){
		cout<<ch<<" : is vowel";
	}
	else if(ch>='a'&& ch<='z') {
	cout<<ch<<" : is constant"<<endl<<endl<<endl;
				cout<<"Enter'Enter'to return back";

	}
	//if the user does not enter a letter
	else
	cout<<ch<<" : is not an alphabet."<<endl<<endl<<endl;
			cout<<"Enter'Enter'to return back";

	}
	
	void assi_seven(){
		system("cls");
		int i;
	//loop from 5 to 100 with step of 5 
	//the condition to order the compiler to move in a five and stop in a hunderd
	for(i=5;i<=100;i+=5){
		cout<<i<<" \n";
	}
	
			cout<<"Enter'Enter'to return back";

	}
	
	void assi_eight(){
		
		
		
		
	}
	
	
	
	void assignment(){
  	int select;
     system("cls");
	 cout <<"                    1-assi_one"<<endl;
	 cout<<"========================================================================="<<endl;
     cout <<"                    2-assi_two"<<endl;
     	 cout<<"====================================================================="<<endl;
     cout <<"                    3-assi_three"<<endl;
     	 cout<<"====================================================================="<<endl;
	 cout <<"                    4-assi_four"<<endl;
	 	 cout<<"====================================================================="<<endl;
   	 cout <<"                    5-assi_five"<<endl;
   	 	 cout<<"====================================================================="<<endl;
	 cout <<"                    6-assi_six"<<endl;
	 	 cout<<"====================================================================="<<endl;	
	 cout <<"                    7-assi_seven"<<endl;
	 	 cout<<"====================================================================="<<endl;
	 cout <<"                    8-assi_eight"<<endl;
	 	 cout<<"====================================================================="<<endl;
   	
   	 cout <<"Enter a choice"<<endl;
  	cin >> select;
  	
  	switch(select){
  	case 1 :assi_one();
	  break;
	case 2 :assi_two();
	  break;
	case 3 :assi_three();
	  break;
	case 4 :assi_four();
	  break;
	case 5 :assi_five();
	  break;
	case 6:assi_six();
	  break;
	case 7 :assi_seven();
	  break;
	 case 8 :assi_eight();
	  break;
	  case 9 :return;
	  case 10 :exit(0);
	default: 
	cout<<"Error"; 
}
cin.ignore();
    cin.get();
}

	
	
	
	
	
	
	
	
	void final_pro_1(){
		system("cls");
	//This porgram is to devidid two numbers and print them on the secreen
	
		double result, num1, num2;
		cout << "Enter two numbers: \n";
		cout << "num1= "; cin >> num1;
		cout << "num2= "; cin >> num2;
		system("cls");
		if (num2 != 0) {
			result = num1 / num2;
			system("cls");
			cout << "The Quotiont of " << num1 << " and " << num2 << " is " << result << "\n";
		}
		//condition not to devide bt zero
		else
			cout << "You can not divide by zero. "<<endl<<endl<<endl;
						cout<<"Enter'Enter'to return back";

			
		}
		
		
		
		
		
		void final_pro_2(){
			system("cls");
	//This porgram is to display random number to a charector
	char character;
		cout << "Enter a character: ";
		cin >> character;
		system("cls");
		//this order is to print random numbers
		cout << "The ASCII value of [" << character << "] is:: " << static_cast<int>(character) <<endl<<endl<<endl;
					cout<<"Enter'Enter'to return back";

		
}
void final_pro_3(){
	system("cls");
		//this porgram is to display size of int,float,double and char
	cout << "Size of char: " << sizeof(char) << " bytes" << "\n";
	cout << "Size of int: " << sizeof(int) << " bytes" << "\n";
	cout << "Size of float: " << sizeof(float) << " bytes" << "\n";
	cout << "Size of double: " << sizeof(double) << " bytes" <<endl<<endl<<endl;
				cout<<"Enter'Enter'to return back";

	
}

	void final_pro_4(){
		system("cls");
int num1, num2, c;
		cout << "Enter two numbers:\n ";
		cin >> num1 >> num2;
		system("cls");
		cout << "before swapping: num1= " << num1 << " num2= " << num2 << "\n";
		c = num1;
		num1 = num2;
		num2 = c;
		cout << "Afret swapping: num1= " << num1 << " ,num2= " << num2 <<endl<<endl<<endl;
					cout<<"Enter'Enter'to return back";

	}
	
	
	
	void final_pro_5(){
	system("cls");
	//This program is to print the orderd structure
	cout << "	xxxxx" << endl;
		cout << "	x x  x  x" << endl;
		cout << "	x   x  x" << endl;
		cout << "	x  xxxxxxx xxxxxxx" << endl;
		cout << "	x    x    x" << endl;
		cout << "	x x   x    x" << endl;
		cout << "	xxxxx" << endl<<endl<<endl<<endl;
					cout<<"Enter'Enter'to return back";

}

void final_pro_6(){
	system("cls");
	//This program is to print the area and primeter of a  rectangle 
	double length, width, area, perimeter;
		cout << "Enter the length of rectangle: ";
		cin >> length;
		cout << "Enter the width of rectangle: ";
		cin >> width;
		system ("cls");
		//I give the compiler the arthimatick opreator
		area = length * width; 
		perimeter = 2 * (length + width);
		cout<<"The length of the rectangle :"<<length<<endl;
		cout<<"The width of the rectangle : "<<width<<endl;
		cout << "The area of the rectangle: " << area << "\n";
		cout << "The perimeter of the rectangle: " << perimeter <<endl<<endl<<endl;
		cout<<"Enter'Enter'to return back";
			
}



void final_pro_7(){
	system("cls");
	string firstName, lastName;
		cout << "Enter your first name: ";
		cin >>firstName;
		cout<<"Enter your last name:";
		cin>>lastName;
		system("cls"); 
		cout << "Fist name is " << firstName << "\n" << "Last name is " << lastName << "\n";
		cout << "Your name is\n " << firstName << " " << lastName <<endl<<endl<<endl;
					cout<<"Enter'Enter'to return back";
	
}
void final_pro_8(){
	system("cls");
		int num;
	cout<<"Enter a number\n";
	cin>>num;
	system("cls");
	cout<<"                          The number is :"<<num<<endl;
	cout<<"After post increment by 1 the number is :"<<(num+=1)<<endl;
	cout<<" After pre increment by 1 the number is :"<<++num<<endl;
	cout<<"    After increasing by 1 the number is :"<<(num=num+1)<<endl;
	cout<<"After post decrement by 1 the number is :"<<(num-=1)<<endl;
	cout<<"   After pre decrement by the number is :"<<--num<<endl;
	cout<<"    After decreasing by 1 the number is :"<<--num<<endl;
	
	
	
	
	
	
	
	
}

void final_pro_9(){
		system("cls");
double kilometrs_per_hour,miles_per_hour;
	cout<<"Enter the value that needs change";
	cin>>kilometrs_per_hour;
	miles_per_hour=kilometrs_per_hour * 0.621371 ;
	system("cls");
	cout<<kilometrs_per_hour<<"  km/h  "<<"  is equals  "<<miles_per_hour<<"  miles/h"<<endl;
	cout<<"Enter'Enter' to return back";
	
	
}
void final_pro_10(){
	system("cls");
	float num1,num2,num3,num4,total,average;
	cout<<"Enter the first tow numbers'sprated by space'   "<<endl;
	cin>>num1>>num2;
	cout<<"Enter the second tow tow numbers 'sparated by space' "<<endl;
	cin>>num3>>num4;
	total=num1+num2+num3+num4;
	average=total/4;
	system("cls");
	cout<<"The total = "<<total<<endl;
	cout<<"The average = "<<average<<endl;
	
	
	
	
}
void final_pro_11(){
	
	
	
	
	
}
void final_pro_12(){
	
	
}
void final_pro_13(){
	
	
}
void final_pro_14(){
	
	
}
void final_pro_15(){
	
	
}
void final_pro_16(){
	
	
}
void final_pro_17(){
	
	
}
void final_pro_18(){
	
	
}
void final_pro_19(){
	
	
}
void final_pro_20(){
	
	
}
void final_pro_21(){
	
	
}
void final_pro_22(){
	
	
}
void final_pro_23(){
	
	
}
void final_pro_24(){
	
	
}
void final_pro_25(){
	
	
}
void final_pro_26(){
	
	
}
void final_pro_27(){
	
	
}
void final_pro_28(){
	
	
}void final_pro_29(){
	
	
}
void final_pro_30(){
	
	
}
void final_pro_31(){
	
	
}
void final_pro_32(){
	
	
}
void final_pro_33(){
	
	
}
void final_pro_34(){
	
	
}
void final_pro_35(){
	
	
}
void final_pro_36(){
	
	
}
void final_pro_37(){
	
	
}
void final_pro_38(){
	
	
}
void final_pro_39(){
	
	
}
void final_pro_40(){
	
	
}


void final_project(){
	system("cls");
	cout<<"               final_pro_1\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_2\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_3\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_4\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_5\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_6\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_7\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_8\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_9\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_10\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_11\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_12\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_13\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_14\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_15\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_16\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_17\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_18\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_19\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_20\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_21\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_22\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_23\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_24\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_25\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_26\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_27\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_28\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_29\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_30\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_31\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_32\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_33\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_34\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_35\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_36\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_37\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_38\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_39\n";
	cout<<"========================================================================="<<endl;
	cout<<"               final_pro_40\n";
	cout<<"========================================================================="<<endl;
	cout<<"ENTER A CHOICE  :";
	int select;
	cin>>select;
	switch(select){
		case 1:final_pro_1();
			break;
			case 2:final_pro_2();
			break;
			case 3:final_pro_3();
			break;
			case 4:final_pro_4();
			break;
			case 5:final_pro_5();
			break;
			case 6:final_pro_6();
			break;
			case 7:final_pro_7();
			break;
			case 8:final_pro_8();
			break;
			case 9:final_pro_9();
			break;
			case 10:final_pro_10();
			break;
			case 11:final_pro_11();
			break;
			case 12:final_pro_12();
			break;
			case 13:final_pro_13();
			break;
			case 14:final_pro_14();
			break;
			case 15:final_pro_15();
			break;
			case 16:final_pro_16();
			break;
			case 17:final_pro_17();
			break;
			case 18:final_pro_18();
			break;
			case 19:final_pro_19();
			break;
			case 20:final_pro_20();
			break;
			case 21:final_pro_21();
			break;
			case 22:final_pro_22();
			break;
			case 23:final_pro_23();
			break;
			case 24:final_pro_24();
			break;
			case 25:final_pro_25();
			break;
			case 26:final_pro_26();
			break;
			case 27:final_pro_27();
			break;
			case 28:final_pro_28();
			break;
			case 29:final_pro_29();
			break;
			case 30:final_pro_30();
			break;
			case 31:final_pro_31();
			break;
			case 32:final_pro_32();
			break;
			case 33:final_pro_33();
			break;
			case 34:final_pro_34();
			break;
			case 35:final_pro_35();
			break;
			case 36:final_pro_36();
			break;
			case 37:final_pro_37();
			break;
			case 38:final_pro_38();
			break;
			case 39:final_pro_39();
			break;
			case 40:final_pro_40();
			deafult:
				cout<<"This number is not exist";
			}
			cin.ignore();
    cin.get();
		
		
		
		
	}
	
	
	
	
	
	
	
	
	
	
	
	
	

		
		
	
	
	
	
	
	
	
	
        
  


int main()	
{

	system("cls");
	
	int select;
	while(true){
		system("cls");
	cout  << "    		  <<  FINAL PROJECT  >>\n\n";
	cout  << "=================================================================\n";
	cout  << "			1-EXERCISES\n\n";
	cout  << "=================================================================\n";
	cout  << "			2-ASSIGNMENTS\n\n";
	cout  << "=================================================================\n";
	cout  << "			3-FINAL PROJECTS\n\n";
	cout  << "=================================================================\n";
	cout  << "			4-EXIT\n\n";
	cout  << "=================================================================\n";
	cout  << "		ENTER NUMBER : ";
	cin  >>select;
	switch (select){
		case 1 :
		Exercises();
		break;
		case 2 :
		assignment();
		break;
		case 3:
		final_project();
		break;
		case 4: exit(0);
		default:
		cout << "خيار غير صالح. اضغط Enter للاستمرار...";
		
	}
	}
	cin.ignore();
    cin.get();
		
		return 0;
	}
