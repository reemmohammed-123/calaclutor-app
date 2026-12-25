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
    std::cout<<"2+3 = " <<add(2,3)<< std::endl;
    std::cout<<"5-2 = " <<sub(5,2)<< std::endl;
    std::cout<<"5+5 = " <<Add(5,5)<< std::endl;
    std::cout<<"hello reem"<< std::endl;
    return 0;
}