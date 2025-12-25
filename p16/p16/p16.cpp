#define _CRT_SECURE_NO_WARNINGS  // 解決 fopen 的安全警告
#define _CRT_NONSTDC_NO_DEPRECATE // 解決 getche 的 POSIX 名稱警告
#include <stdio.h>
#include <conio.h>               // 為了使用 getche()
#include <stdlib.h>

#define ENTER 13                 // 定義 ENTER 鍵的 ASCII 碼
#define MAX 80                   // 定義字串最大長度

/* 由鍵盤輸入字串，並附加到檔案 output.txt */
int main(void)
{
    FILE* fptr;
    char str[MAX], ch;           // 宣告字元陣列 str 與字元變數 ch
    int i = 0;

    // 以 "a" (append) 模式開啟檔案
    fptr = fopen("output.txt", "a");

    if (fptr == NULL) {
        printf("檔案開啟失敗！！\n");
        return 1;
    }

    printf("請輸入字串，按ENTER鍵結束輸入：\n");

    // 在 Visual Studio 中，getche() 建議寫成 _getche()，
    // 但加入上面的 #define 後，原本的寫法也能過。
    while ((ch = _getche()) != ENTER && i < MAX)
    {
        str[i++] = ch;           // 將字元存入陣列
    }

    putc('\n', fptr);            // 在檔案中寫入換行

    // 將輸入的內容寫入檔案
    fwrite(str, sizeof(char), i, fptr);

    fclose(fptr);                // 關閉檔案
    printf("\n檔案附加完成！！\n");

    system("pause");
    return 0;
}