/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    unsigned char buffer[1024];
    size_t size = fread(buffer, 1, sizeof(buffer), fp);
    int idx;

    if (scanf("%d", &idx) == 1) {
        if (idx >= 0 && (size_t)idx < size) {
            printf("%02x\n", (unsigned int)buffer[idx]);
        } else {
            printf("NG\n");
        }
    }

    fclose(fp);
    return 0;
}
