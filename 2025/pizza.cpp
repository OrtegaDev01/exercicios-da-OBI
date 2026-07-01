#include <iostream>

int main(){
  int g,p;
  std::cin >> g;
  std::cin >> p;
  g = g * 8;
  p = p * 4;
  std::cout << (g+p-2) << std::endl;
}
