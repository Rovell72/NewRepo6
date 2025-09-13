//#include <iostream>
//#include <cmath>
//using namespace std;
//
//template <typename T>
//bool isLeapYear(T year) {
//    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
//}
//template <typename T>
//int daysInMonth(T month, T year) {
//    switch (month) {
//    case 1: return 31;
//    case 2: return isLeapYear(year) ? 29 : 28;
//    case 3: return 31;
//    case 4: return 30;
//    case 5: return 31;
//    case 6: return 30;
//    case 7: return 31;
//    case 8: return 31;
//    case 9: return 30;
//    case 10: return 31;
//    case 11: return 30;
//    case 12: return 31;
//    default: return 0;
//    }
//}
//template <typename T>
//long long countDays(T d, T m, T y) {
//    long long days = d;
//    for (int i = 1; i < m; i++) {
//        days += daysInMonth(i, y);
//    }
//    for (int i = 0; i < y; i++) {
//        days += isLeapYear(i) ? 366 : 365;
//    }
//    return days;
//}
//template <typename T>
//long long diffDays(T d1, T m1, T y1, T d2, T m2, T y2) {
//    long long days1 = countDays(d1, m1, y1);
//    long long days2 = countDays(d2, m2, y2);
//    return llabs(days1 - days2);
//}
//
//int main() {
//    int d1, m1, y1, d2, m2, y2;
//    cout << "Enter the first date (dd mm yyyy): ";
//    cin >> d1 >> m1 >> y1;
//    cout << "Enter the second date (dd mm yyyy): ";
//    cin >> d2 >> m2 >> y2;
//    cout << "Difference in days: "
//        << diffDays(d1, m1, y1, d2, m2, y2) << endl;
//    return 0;
//}




//#include <iostream>
//using namespace std;
//
//template <typename T>
//double average(T arr[], int size) {
//    if (size == 0) return 0;
//    double sum = 0;
//    for (int i = 0; i < size; i++) {
//        sum += arr[i];
//    }
//    return sum / size;
//}
//int main() {
//    int size;
//    cout << "Enter array size: ";
//    cin >> size;
//    int* arr = new int[size];
//    cout << "Enter " << size << " elements: ";
//    for (int i = 0; i < size; i++) {
//        cin >> arr[i];
//    }
//    cout << "Average: " << average(arr, size) << endl;
//    delete[] arr;
//    return 0;
//}
//



//#include <iostream>
//using namespace std;
//template <typename T>
//void countElements(T arr[], int size, int& positive, int& negative, int& zeros) {
//    positive = negative = zeros = 0;
//    for (int i = 0; i < size; i++) {
//        if (arr[i] > 0)
//            positive++;
//        else if (arr[i] < 0)
//            negative++;
//        else
//            zeros++;
//    }
//}
//int main() {
//    int size;
//    cout << "Enter array size: ";
//    cin >> size;
//    int* arr = new int[size];
//    cout << "Enter " << size << " elements: ";
//    for (int i = 0; i < size; i++) {
//        cin >> arr[i];
//    }
//    int pos, neg, zer;
//    countElements(arr, size, pos, neg, zer);
//    cout << "Positive: " << pos << endl;
//    cout << "Negative: " << neg << endl;
//    cout << "Zeros: " << zer << endl;
//    delete[] arr;
//    return 0;
//}
