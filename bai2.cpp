#include <stdio.h>

int main() {
    FILE *f;
    char text[1000];

    f = fopen("input.txt", "w");

    if (f == NULL) {
        printf("Mo file that bai!\n");
        return 1;
    }

    printf("Nhap chuoi: ");
    getchar(); // xóa k? t? th?a
    fgets(text, sizeof(text), stdin);

    fputs(text, f);

    fclose(f);
    printf("Da ghi vao file!\n");

    return 0;
}
