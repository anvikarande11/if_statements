#include <iostream>

using namespace std;
 int getMax(int num1,int num2,int num3){
    int result;
    if(num1>=num2 && num1>=num3){
        result=num1;
    }
    else if(num2>=num1 && num2>=num3){
    result=num2;
    }
    else{
        result=num3;
    }
    return result;
 }


int main()
{
    bool isMale=true;
    bool isTall=false;
    if(isMale && isTall){
        cout<<"You are a tall male";
    }
    else if(isMale && !isTall){
        cout<<"You are a short male.";
    }
    else if(!isMale && isTall){
        cout<<"You are a tall female.";
    }
    else{
        cout<<"You are not a male and not tall";
    }
    cout<<"____________________________";
    cout<<"___________________________________________________";

   {


    cout<< getMax(234,234,34);
   }

    return 0;
}
