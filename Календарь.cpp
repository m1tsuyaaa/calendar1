#include <iostream>
#include <iomanip>

using namespace std;

int countMonth(int startDay, int daysNumber, const char* monthName)
{
    cout << "                     " << monthName << endl 
         << "__________________________________________________" << endl;
    cout << "Пн\tВт\tСр\tЧт\tПт\tСб\tВс" << endl;
    
    for (int dayCounter = 1; dayCounter < startDay; ++dayCounter) {
        cout << "\t";
    }
    
    for (int dayCounter = 1; dayCounter <= daysNumber; ++dayCounter) {
        cout << dayCounter << "\t";
        // 7 - количество дней в неделе, 1 - понедельник
        if ((startDay + dayCounter) % 7 == 1) {  
            cout << endl;
        }
    }
    
    cout << endl << endl;
    
    // 7 - количество дней в неделе
    int nextMonthStartDay = (startDay + daysNumber) % 7;
    // 0 - если результат деления по модулю равен 0
    if (nextMonthStartDay == 0) {
        // 7 - устанавливаем на воскресенье (7-й день недели)
        nextMonthStartDay = 7;
    
    
    return nextMonthStartDay;
}

bool isLeapYear(int year)
{
    // 4 - делится на 4, 100 - не делится на 100, 400 - делится на 400
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;  
    
}

int calculateFirstDayOfYear(int year)
{
    // 1900 - базовый год для расчетов
    int referenceYear = 1900;  
    int yearsSinceReference = year - referenceYear;
    // 4 - годы делящиеся на 4, 1 - корректировка
    int leapYearsCount = (yearsSinceReference - 1) / 4;  
    
    int totalDays;
    if (isLeapYear(year)) {
        // 366 - дней в високосном году
        totalDays = yearsSinceReference * 366 + leapYearsCount;
    } else {
        // 365 - дней в обычном году
        totalDays = yearsSinceReference * 365 + leapYearsCount;
    }
    
    // 7 - количество дней в неделе
    return totalDays % 7;

int main()
{
    setlocale(LC_ALL, "Russian");

    int inputYear;
    cout << "Введите год: ";
    cin >> inputYear;
    
    // 29 - дней в феврале високосного года, 28 - обычного
    int februaryDays = isLeapYear(inputYear) ? 29 : 28;
    
    int firstDayOfYear = calculateFirstDayOfYear(inputYear);

    cout << endl;

    int currentStartDay = firstDayOfYear;
    currentStartDay = countMonth(currentStartDay, 31, "Январь");      // 31 - дней в январе
    currentStartDay = countMonth(currentStartDay, februaryDays, "Февраль");
    currentStartDay = countMonth(currentStartDay, 31, "Март");        // 31 - дней в марте
    currentStartDay = countMonth(currentStartDay, 30, "Апрель");      // 30 - дней в апреле
    currentStartDay = countMonth(currentStartDay, 31, "Май");         // 31 - дней в мае
    currentStartDay = countMonth(currentStartDay, 30, "Июнь");        // 30 - дней в июне
    currentStartDay = countMonth(currentStartDay, 31, "Июль");        // 31 - дней в июле
    currentStartDay = countMonth(currentStartDay, 31, "Август");      // 31 - дней в августе
    currentStartDay = countMonth(currentStartDay, 30, "Сентябрь");    // 30 - дней в сентябре
    currentStartDay = countMonth(currentStartDay, 31, "Октябрь");     // 31 - дней в октябре
    currentStartDay = countMonth(currentStartDay, 30, "Ноябрь");      // 30 - дней в ноябре
    currentStartDay = countMonth(currentStartDay, 31, "Декабрь");     // 31 - дней в декабре
    
    system("pause");
    return 0;
}