# Find Error

ตรวจสอบความถูกต้องของโปรแกรม ถ้าถูกต้องให้คัดลอกโปรแกรมใส่ด้านล่าง แต่ถ้าผิดให้แก้ไขให้ถูกต้อง

```plaintext
#include <studio.h>
#include <stolib.h>
int main()
{
    char hour_str[3], min_str[3];
    int hour, min;

    printf("Enter hour: "):
    fget(hour_str, 3, stdin);

    printf("Enter minute: "):
    get(minstr, 3, stdin);

    hour = atoi(hour_str);
    minute = atoi(minstr);

    printf("Time is %d:%d, hour, minute");
    return 0;
}
```

โดยให้แสดงผลตามตัวอย่างต่อไปนี้  

**Sample output 1**

```plaintext
Enter hour: 9
Enter minute: 18
Time is 09:18
```

**Sample output 2**

```plaintext
Enter hour: 10
Enter minute: 7
Time is 10:07
```

**หมายเหตุ** เวลาส่วนของชั่วโมงและนาทีจำเป็นต้องแสดงเป็นเลข 2 ตัว  
ให้ใช้บรรทัดเท่ากับตัวอย่างโปรแกรม มิฉะนั้น ข้อนี้จะได้ 0 แม้ว่าระบบจะให้ผ่านทุกกรณี