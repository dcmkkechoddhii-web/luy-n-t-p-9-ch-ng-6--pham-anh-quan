#include <stdio.h>

int main() {
    FILE *f;

    f = fopen("C:\\test2.txt", "w"); // ðý?ng d?n tuy?t ð?i

    if (f == NULL) {
        printf("Khong tao duoc file!\n");
    } else {
        printf("Tao file trong o C thanh cong!\n");
        fclose(f);
    }

    return 0;
}
