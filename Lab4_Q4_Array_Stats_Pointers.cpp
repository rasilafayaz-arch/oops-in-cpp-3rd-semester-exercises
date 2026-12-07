// Lab 4 - Q4: arrayStats() fills average and max through pointers; nullptr outputs are skipped
#include <iostream>
using namespace std;

void arrayStats(const int *p, int n, double *avg, int *maxVal) {
    if (avg != nullptr) {
        int sum = 0;
        for (int i = 0; i < n; i++) sum += *(p + i);
        *avg = (double)sum / n;
    }
    if (maxVal != nullptr) {
        *maxVal = *p;
        for (int i = 1; i < n; i++)
            if (*(p + i) > *maxVal) *maxVal = *(p + i);
    }
}

int main() {
    int arr[] = {4, 8, 1, 9, 3};
    int n = 5, maxVal;
    double avg;

    arrayStats(arr, n, &avg, &maxVal);
    cout << "Both     : Average = " << avg << ", Max = " << maxVal << "\n";

    arrayStats(arr, n, &avg, nullptr);
    cout << "Only avg : Average = " << avg << "\n";

    arrayStats(arr, n, nullptr, &maxVal);
    cout << "Only max : Max = " << maxVal << "\n";
    return 0;
}
