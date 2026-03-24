/*계산기 프로그램*/

#include <iostream>
#include <string>

int main(){
  std::string Expression;
  std::string Cal;
  int a;
  int b;

  std::cout << "연산을 입력하세요\n";
  std::cin >> Expression ;

  a = Expression[0] - '0';
  b = Expression[2] - '0';
  Cal = Expression[1];
  

  if (Cal.compare("+") == 0){
    std::cout << a + b;
    return 0;
  }
  else if (Cal.compare("-") == 0)
  {
    std::cout << a - b;
    return 0;
  }
  else if(Cal.compare("*") == 0){
    std::cout << a * b;
    return 0;
  }
  else if(Cal.compare("/") == 0){
    std::cout << a / b;
    return 0;
  }
  else{
    std::cout << "Mod: " << a % b;
    return 0;
  }
  
}