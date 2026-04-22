#include <stdio.h>

int main() {
    FILE *f;

    f = fopen("test1.txt", "w"); // t?o file trong cùng thý m?c

    if (f == NULL) {
        printf("Khong tao duoc file!\n");
    } else {
        printf("Tao file thanh cong!\n");
        fclose(f);
    }

    return 0;
}
