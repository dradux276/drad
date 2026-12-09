// Задача: Сумма цифр числа
// Практика code review (2 курс)
// На что смотреть: мутация n; однобуквенные имена; while без структуры
// Файл: 13_sum_digits.cpp

#include <iostream>
using namespace std;

int main() {
int n,s=0; cin>>n;
if(n<0)n=-n;
while(n){s+=n%10;n/=10;}
cout<<s<<endl;
return 0;
}
