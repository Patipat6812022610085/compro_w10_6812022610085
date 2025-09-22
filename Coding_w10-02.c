#include <stdio.h>

int main()
{
    float scores[2][3]; // เก็บคะแนนนักศึกษา 2 คน (แถว) และ 3 วิชา (คอลัมน์)
    float avg[3] = {0}; // เก็บค่าเฉลี่ยของแต่ละวิชา (Math, Physics, Chemistry)
    int i, j;

    // รับค่าคะแนนของนักศึกษาแต่ละคน
    for (i = 0; i < 2; i++)
    {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &scores[i][0]);
        printf("Physics: ");
        scanf("%f", &scores[i][1]);
        printf("Chemistry: ");
        scanf("%f", &scores[i][2]);
    }

    // แสดงตารางคะแนน
    printf("\nScore Table:\n");
    printf("Student Math Physics Chemistry\n");

    for (i = 0; i < 2; i++)
    {
        printf("%d", i + 1);
        for (j = 0; j < 3; j++)
        {
            printf(" %6.2f", scores[i][j]); // แสดงผลทศนิยม 2 ตำแหน่ง
            avg[j] += scores[i][j];         // บวกคะแนนเก็บไว้เพื่อหาค่าเฉลี่ย
        }
        printf("\n");
    }

    // หาค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", avg[0] / 2);
    printf("Physics: %.2f\n", avg[1] / 2);
    printf("Chemistry: %.2f\n", avg[2] / 2);

    return 0;
}

/*
อธิบายโค้ด:
- ใช้ scores[2][3] แทน 3 คน เพื่อเก็บคะแนนของนักศึกษา 2 คน
- ลูปรับข้อมูลและแสดงผลรัน 2 รอบ (i < 2)
- ระหว่างแสดงผลเก็บผลรวมไว้ใน avg[]
- หารค่าเฉลี่ยด้วย 2 (เพราะมีนักศึกษา 2 คน)
*/