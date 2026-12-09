// Задача: Сумма чисел в диапазоне
// Практика code review (2 курс)
// На что смотреть: имена a/b/s; магические границы; смешение стилей
// Файл: 01_sum_range.cpp

#include <iostream>
using namespace std;

int main() {
int a,b,s=0;
// ввод
cin>>a>>b;
for(int i=a;i<=b;i++)
{
s=s+i;
}
cout<<"sum="<<s<<endl;
return 0;
}
