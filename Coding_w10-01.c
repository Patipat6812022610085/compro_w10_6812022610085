#include <stdio.h>

int main()
{
    int numStudents;
    float total = 0.0, average;

    // รับจำนวนนักเรียน
    printf("Enter number of students: ");
    scanf("%d", &numStudents);

    // ตรวจสอบว่าจำนวนนักเรียนถูกต้อง
    if (numStudents <= 0)
    {
        printf("Error: Number of students must be positive.\n");
        return 1;
    }

    float scores[numStudents]; // ประกาศอาร์เรย์สำหรับเก็บคะแนน

    printf("Enter %d student scores (one per line):\n", numStudents);

    // รับคะแนนนักเรียนทีละคน
    for (int i = 0; i < numStudents; i++)
    {
        printf("Score %d: ", i + 1);
        scanf("%f", &scores[i]);
        total += scores[i]; // บวกคะแนนเข้ากับผลรวม
    }

    // คำนวณค่าเฉลี่ย
    average = total / numStudents;

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", numStudents);
    printf("Average score = %.2f\n", average);

    return 0;
}
/*
1. การรวมไฟล์ header: #include <stdio.h> สำหรับฟังก์ชันการรับและแสดงผลข้อมูล
2. ประกาศตัวแปร:
· numStudents: เก็บจำนวนนักเรียน
· total: เก็บผลรวมของคะแนนทั้งหมด (เริ่มต้นเป็น 0.0)
· average: เก็บค่าเฉลี่ยคะแนน
· scores[numStudents]: อาร์เรย์สำหรับเก็บคะแนนแต่ละคน
3. รับข้อมูลจำนวนนักเรียน: ใช้ printf() แสดงข้อความและ scanf() รับค่าจากผู้ใช้
4. ตรวจสอบความถูกต้อง: ตรวจสอบว่าจำนวนนักเรียนต้องเป็นจำนวนบวก
5. รับคะแนนนักเรียน: ใช้ลูป for รับคะแนนทีละคน โดย:
· แสดงหมายเลขคะแนน (Score 1, Score 2, ...)
· รับคะแนนและเก็บในอาร์เรย์
· บวกคะแนนเข้ากับผลรวมทั้งหมด
6. คำนวณค่าเฉลี่ย: หารผลรวมคะแนนด้วยจำนวนนักเรียน
7. แสดงผลลัพธ์: แสดงจำนวนนักเรียนและค่าเฉลี่ยคะแนน (แสดงทศนิยม 2 ตำแหน่ง)
*/