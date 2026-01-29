#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
  double a, b;

  std::cout << "Birinchi sonni kiriting (a): ";
  std::cin >> a;

  std::cout << "Ikkinchi sonni kiriting (b): ";
  std::cin >> b;

  std::cout << "\n--- Natijalar ---" << std::endl;
  std::cout << "Yig'indi: " << (a + b) << std::endl;
  std::cout << a << " ning " << b << "-darajasi: " << std::pow(a, b) << std::endl;
  std::cout << a << " ning ildizi (sqrt): " << std::sqrt(a) << std::endl;

  std::cout << std::fixed << std::setprecision(2);
  std::cout << "Bo'linma: " << (a / b) << std::endl;

  return 0;
}