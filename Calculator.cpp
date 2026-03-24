/*계산기 프로그램*/

#include <iostream>
#include <string>

int main(){
  std::string arg1, arg2, Oper;
  int a, b;
  int counter = 0;

  while(counter <= 5){
    std::cout << "띄어쓰기로 구분하여 연산을 입력하세요\n";
    std::cin >> arg1 >> Oper >> arg2;

    a = std::stoi(arg1);
    b = std::stoi(arg2);

    switch (Oper[0]){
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
      case '%':
        std::cout << a % b << "\n";
        break;
      default:
        std::cout << "Invalid operator\n";
    }
    counter++;
  }
}