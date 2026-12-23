#include <stdio.h>

int main() {
    FILE *fp;
    char data[100];

    // File write
    fp = fopen("student.txt", "w");
    fprintf(fp, "Hello Prince, Welcome to C");
    fclose(fp);

    // File read
    fp = fopen("student.txt", "r");
    fgets(data, 100, fp);
    printf("File data: %s", data);
    fclose(fp);

    return 0;
}