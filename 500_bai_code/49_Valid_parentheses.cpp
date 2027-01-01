#include <stdio.h>
int main() {
    char str[] = "{[()]}";
    char s[100];
    int top = 0, ok = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c == '(' || c == '[' || c == '{') s[top++] = c;
        else {
            if (top == 0) {
                ok = 0;
                break;
            }
            char t = s[--top];
            if (c == ')' && t != '(') ok = 0;
            if (c == ']' && t != '[') ok = 0;
            if (c == '}' && t != '{') ok = 0;
        }
    }
    if (ok == 1 && top == 0) printf("Yes\n");
    else printf("No\n");
    return 0;
}
