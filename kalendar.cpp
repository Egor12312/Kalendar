/**************************
 * Автор: Устинов Егор    *
 **************************/
 
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
  int Year;
    
  cout << "Enter calendar year: ";
  cin >> Year;
    
  int quantityDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
  if (Year % 4 == 0) {
    quantityDays[1] = 29;
  }
    
  string months[12] =  {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    
  int firstDay = (Year + (Year - 1) / 4 - (Year - 1) / 100 + (Year - 1) / 400) % 7;
    
  for (int currentMonth = 0; currentMonth < 12; ++currentMonth) {
    cout << "\n " << months[currentMonth] << " " << Year << " \n";
    cout << "SUN MON TUE WED THU FRI SAT\n";
        
  for (int number = 0; number < firstDay; ++number) {
    cout << "    ";
    }
        
  for (int date = 1; date <= quantityDays[currentMonth]; ++date) {
    cout << setw(3) << date << " ";
            
    if ((firstDay + date) % 7 == 0) {
        cout << "\n";
    }
  }
        
  firstDay = (firstDay + quantityDays[currentMonth]) % 7;
        
  cout << "\n\n";
  }
    
    return 0;
}
