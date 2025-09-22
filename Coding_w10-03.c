#include <stdio.h>
#include <string.h>

int main() {
char name1[100], name2[100]; // ประกาศตัวแปรเก็บชื่อ
int len1, len2; // เก็บความยาวของชื่อ

// รับค่าชื่อลูกค้า 2 คน
printf("Enter name of customer 1: ");
scanf("%s", name1);
printf("Enter name of customer 2: ");
scanf("%s", name2);

// คำนวณความยาวชื่อ
len1 = strlen(name1);
len2 = strlen(name2);

// ตรวจสอบว่าชื่อเหมือนกันหรือไม่
if (strcmp(name1, name2) == 0) {
printf("Both of your names are the same, which is %s.\n", name1);
printf("The length of the name is %d characters.\n", len1);
} else {
printf("Customer 1: %s (%d characters)\n", name1, len1);
printf("Customer 2: %s (%d characters)\n", name2, len2);
}

return 0;
}

/*
อธิบายการทำงานของโปรแกรม:
1. โปรแกรมประกาศตัวแปรเก็บชื่อของลูกค้า 2 คน (name1, name2)
2. ใช้ scanf รับค่าชื่อจากผู้ใช้
3. คำนวณความยาวของชื่อด้วยฟังก์ชัน strlen
4. ตรวจสอบชื่อว่าตรงกันหรือไม่ด้วย strcmp
- ถ้าตรงกัน แสดงข้อความว่าชื่อเหมือนกัน พร้อมความยาวชื่อ
- ถ้าไม่ตรงกัน แสดงชื่อและความยาวของแต่ละคน
*/