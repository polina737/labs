#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char fio[100];
    puts("\nВведите ФИО:");
    fgets(fio, sizeof(fio), stdin);

    size_t len = strlen(fio);
    if (len > 0 && fio[len - 1] == '\n') {
        fio[len - 1] = '\0';
    }
    printf("%s", fio);

    return 0;
}

for (int i = 0; str[i] != '\'0'; i++) {
    if (issuper(str[i])) {
        
    }
}
