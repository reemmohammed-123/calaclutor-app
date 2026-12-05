#include <iostream>
int add(int a,int b)
{
 return a+b;

}
int sub(int a,int b)
{
 return a-b;

}

int main()
{
    std::cout<<"تطبيق الالة الحاسبة"<<std::endl;
    std::cout<<"2+3 = " <<add(2,3)<< std::endl;
    std::cout<<"5-2 = " <<sub(5,2)<< std::endl;
    return 0;
}