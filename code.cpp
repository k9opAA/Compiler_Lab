#include <bits/stdc++.h>
using namespace std;

bool isIdentifier(char *s) {
    // first character must be letter or underscore
    if (!isalpha(*s) && *s != '_')
        return false;

    s++; // move pointer to next character
    while (*s) { // loop until null character '\0'
        if (!isalnum(*s) && *s != '_')
            return false;
        s++;
    }
    return true;
}

int main() {
    char token[100];
    cout << "Enter a token: ";
    cin >> token;

    if (isIdentifier(token))
        cout << token << " is a valid Identifier\n";
    else
        cout << token << " is Invalid\n";

    return 0;
}



#include <bits/stdc++.h>
using namespace std;

bool isNumber(char *s) {
    bool dotSeen = false, expSeen = false;

    if (*s == '+' || *s == '-') s++; // optional sign

    while (*s) {
        if (isdigit(*s)) {
            s++;
        }
        else if (*s == '.' && !dotSeen) {
            dotSeen = true;
            s++;
        }
        else if ((*s == 'e' || *s == 'E') && !expSeen) {
            expSeen = true;
            s++;
            if (*s == '+' || *s == '-') s++; // sign after e/E
        }
        else {
            return false;
        }
    }
    return true;
}

int main() {
    char token[100];
    cout << "Enter a token: ";
    cin >> token;

    if (isNumber(token))
        cout << token << " is a valid Number\n";
    else
        cout << token << " is Invalid\n";

    return 0;
}




#include <bits/stdc++.h>
using namespace std;

int main() {
    FILE *fp_in, *fp_out;
    char c, *p, next;

    fp_in = fopen("input.cpp", "r");
    fp_out = fopen("output.cpp", "w");

    if (!fp_in || !fp_out) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    while ((c = fgetc(fp_in)) != EOF) {
        p = &c; // pointer points to current char

        if (*p == '/') {
            next = fgetc(fp_in);

            // check for single-line comment //
            if (next == '/') {
                // skip everything until newline
                while ((*p = fgetc(fp_in)) != EOF && *p != '\n');
                fputc('\n', fp_out); // keep new line
            }
            else {
                // not a comment, write both
                fputc(*p, fp_out);
                fputc(next, fp_out);
            }
        }
        else {
            fputc(*p, fp_out);
        }
    }

    fclose(fp_in);
    fclose(fp_out);
    cout << "Single-line comments removed successfully! See output.c" << endl;
    return 0;
}



#include <bits/stdc++.h>
using namespace std;

int main() {
    FILE *fp_in, *fp_out;
    char c, *p, next;

    fp_in = fopen("input.cpp", "r");
    fp_out = fopen("output.cpp", "w");

    if (!fp_in || !fp_out) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    while ((c = fgetc(fp_in)) != EOF) {
        p = &c; // pointer to current character

        if (*p == '/') {
            next = fgetc(fp_in);

            // check for multi-line comment /* ... */
            if (next == '*') {
                while (true) {
                    *p = fgetc(fp_in);
                    if (*p == EOF) break;
                    if (*p == '*' && (next = fgetc(fp_in)) == '/')
                        break; // end of comment
                }
            }
            else {
                fputc(*p, fp_out);
                fputc(next, fp_out);
            }
        }
        else {
            fputc(*p, fp_out);
        }
    }

    fclose(fp_in);
    fclose(fp_out);
    cout << "Multi-line comments removed successfully! See output.cpp" << endl;
    return 0;
}

