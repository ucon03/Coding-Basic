/*계산기 프로그램*/

#include <iostream>
#include <string>

int main(){

  char Oper;
  double a, b;
  int counter = 0;

  while(counter <= 5){
    std::cout << "띄어쓰기로 구분하여 연산을 입력하세요\n";
    std::cin >> a >> Oper >> b;

    switch (Oper){
      case '+':
        std::cout << a + b << "\n";
        break;
      case '-':
        std::cout << a - b << "\n";
        break;
      case '*':
        std::cout << a * b << "\n";
        break;
      case '/':
        std::cout << a / b << "\n";
        break;
      
      default:
        std::cout << "Invalid operator\n";
    }
    counter++;
  }
}