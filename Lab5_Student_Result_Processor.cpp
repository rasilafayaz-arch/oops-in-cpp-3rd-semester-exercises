// Lab 5: Student Result Processor - uses call by value, reference, pointer and const reference
// Input: 78 92 45 66 88
// Output: Average = 73.8 (B), Topper = student 2 (92)
// After 5 grace marks to students below 50: Average = 74.8
#include <iostream>
#include <string>
using namespace std;

void   readMarks(int *marks, int n)                          // Pointer
{ for (int i = 0; i < n; i++) cin >> *(marks + i); }

double average(const int *marks, int n)                      // Pointer + value
{ int s = 0; for (int i = 0; i < n; i++) s += *(marks + i); return (double)s / n; }

char grade(double avg)                                       // Value
{ return avg >= 85 ? 'A' : avg >= 70 ? 'B' : avg >= 55 ? 'C' : avg >= 40 ? 'D' : 'F'; }

void topper(const int *marks, int n, int &index, int &score) // Reference
{
    index = 0; score = *marks;
    for (int i = 1; i < n; i++)
        if (*(marks + i) > score) { score = *(marks + i); index = i; }
}

void applyGrace(int *mark, int grace)                        // Pointer (max 100)
{ *mark += grace; if (*mark > 100) *mark = 100; }

void report(const string &title, const int *marks, int n)    // const reference
{
    cout << "\n--- " << title << " ---\n";
    for (int i = 0; i < n; i++)
        cout << "Student " << i + 1 << ": " << *(marks + i) << "\n";
}

// Part B
void addBonusVal(int m) { m += 10; }
void addBonusRef(int &m) { m += 10; }
void addBonusPtr(int *m) { *m += 10; }

int main() {
    int n;
    cout << "Number of students: ";
    cin >> n;
    int marks[100];
    bool entered = false;
    int choice;

    do {
        cout << "\n1. Read marks\n2. Average and grade\n3. Topper\n4. Apply grace (<50)"
                "\n5. Report\n6. Part B (bonus demo)\n0. Exit\nChoice: ";
        cin >> choice;

        if (choice >= 2 && choice <= 5 && !entered) {
            cout << "Please read marks first (option 1)\n";
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter " << n << " marks: ";
                readMarks(marks, n);
                entered = true;
                break;
            case 2: {
                double avg = average(marks, n);
                cout << "Average = " << avg << " (" << grade(avg) << ")\n";
                break;
            }
            case 3: {
                int idx, score;
                topper(marks, n, idx, score);
                cout << "Topper = student " << idx + 1 << " (" << score << ")\n";
                break;
            }
            case 4: {
                int grace;
                cout << "Grace marks: ";
                cin >> grace;
                for (int i = 0; i < n; i++)
                    if (marks[i] < 50) applyGrace(&marks[i], grace);
                cout << "New average = " << average(marks, n) << "\n";
                break;
            }
            case 5: report("Result Report", marks, n); break;
            case 6: {
                int a = 60, b = 60, c = 60;
                addBonusVal(a); addBonusRef(b); addBonusPtr(&c);
                cout << "By value     : " << a << " (unchanged)\n";
                cout << "By reference : " << b << "\n";
                cout << "By pointer   : " << c << "\n";
                break;
            }
            case 0: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 0);
    return 0;
}
