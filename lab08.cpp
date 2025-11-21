/*************************
 * Автор: Бакланова Ляна *
 *************************/
 
#include <iostream>
#include <string>
using namespace std;

string convertToRoman(int arabicNumber) {
  int thousandPart;
  int hundredPart;
  int tenPart;
  int unitPart;
  string romanNumber;
  
  string thousands[] = {"", "M", "MM", "MMM"};
  string hundreds[] = {"", "C", "CC", "CCC", "CD", "D", "DC", "DCC", "DCCC", "CM"};
  string tens[] = {"", "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC"};
  string units[] = {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"};
  
  thousandPart = arabicNumber / 1000;
  hundredPart = (arabicNumber % 1000) / 100;
  tenPart = (arabicNumber % 100) / 10;
  unitPart = arabicNumber % 10;
  
  romanNumber += thousands[thousandPart];
  romanNumber += hundreds[hundredPart];
  romanNumber += tens[tenPart];
  romanNumber += units[unitPart];
  
  return romanNumber;
}

int main() {
  int inputNumber;
  string romanResult;
  
  cout << "Enter Arabic number (1-3999): ";
  cin >> inputNumber;
  cout << "Roman number: " << convertToRoman(inputNumber) << endl;
  
  return 0;
}
