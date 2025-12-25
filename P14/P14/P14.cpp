#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

/* 顯示檔案內容，並計算字元數 */
int main(void)
{
    FILE* fptr;        // 宣告指向檔案的指標 fptr
    int ch;            // 宣告整數變數 ch，用來接收讀取的字元 (建議用 int 以正確判斷 EOF)
    int count = 0;     // 宣告整數 count，用來計算檔案的字數

    // 開啟檔案，請確保程式資料夾內有 welcome.txt
    fptr = fopen("pifour.txt", "r");

    if (fptr != NULL)  // 如果 fopen() 的傳回值不為 NULL，代表檔案開啟成功
    {
        while ((ch = getc(fptr)) != EOF) // 判斷是否到達檔尾
        {
            printf("%c", ch);  // 一次印出一個字元
            count++;
        }

        fclose(fptr);          // 關閉所開啟的檔案
        printf("\n總共有 %d 個字元\n", count);
    }
    else  // 檔案開啟失敗
    {
        printf("檔案開啟失敗！！\n");
    }

    system("pause");
    return 0;
}