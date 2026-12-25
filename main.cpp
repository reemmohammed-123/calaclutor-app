#include <iostream>
int add(int a,int b)
{
 return a+b;

}
int sub(int a,int b)
{
 return a-b;

}
int Add (int number1, int number2)
{
    return number1+number2;
}
string reem(string name)
{
    return name;
}
string mohammed(string name)
{
    return name;
}

int main()
{
    std::cout<<"تطبيق الالة الحاسبة"<<std::endl;
    std::cout<<"2+3 = " <<add(5,3)<< std::endl;
    std::cout<<"5-2 = " <<sub(5,2)<< std::endl;
    std::cout<<"4+2 = " <<Add(4,2)<< std::endl;
    return 0;
}