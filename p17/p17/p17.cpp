#define _CRT_SECURE_NO_WARNINGS  // 解決 fopen 的安全警告問題
#include <stdio.h>
#include <stdlib.h>

#define MAX 80

/* 使用 fread() 函數讀取檔案內容 */
int main(void)
{
    FILE* fptr;
    char str[MAX];
    int bytes;             // 存放 fread() 成功讀取的字元數 (或稱位元組數)

    // 以 "r" (read) 模式開啟剛才存好的 output.txt
    fptr = fopen("output.txt", "r");

    if (fptr == NULL) {
        printf("檔案開啟失敗，請確認 output.txt 是否存在！！\n");
        return 1;
    }

    // 當還沒讀到檔案結尾 (feof) 時，持續讀取
    while (!feof(fptr))
    {
        // fread 參數：(儲存位置, 每個元素大小, 預計讀取數量, 檔案指標)
        bytes = fread(str, sizeof(char), MAX - 1, fptr);

        str[bytes] = '\0'; // 在讀取到的字串末尾加上字串結束符號
        printf("%s\n", str); // 印出檔案內容
    }

    fclose(fptr);          // 關閉檔案
    system("pause");
    return 0;
}