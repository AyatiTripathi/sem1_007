#include <stdio.h>
#include <string.h>
int main() {
    char name[3] = {'m', 'y', '\0'};   
    char str1[65],str2[98],str3[56];
    strcpy(str1, "Hello, ");
    strcpy(str2, "World!");//alphabetically 0 when equal 1 when 1 is greater -1 when 2 is greater
    strcat(str1, str2);
    printf("%d", strcmp(str1, str2));
    return 0;
}
