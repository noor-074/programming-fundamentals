#include <iostream>
using namespace std;

int main() {
    char s[] = "pointers make arrays easy";
    int start = 1;
    int words = 0;

    for (char* p = s; *p != '\0'; p++) {
        if (*p == ' ') {
            start = 1;
        } else {
            if (start == 1) {
                words++;
                if (*p >= 'a' && *p <= 'z')
                    *p = *p - 32;
                start = 0;
            }
        }
    }

    cout << s << endl;
    cout << "Words: " << words << endl;

    return 0;
}