# ร้านขายพิซซา

ให้ผู้เรียนเขียนโปรแกรมสำหรับร้านขายพิซซาซึ่งขายพิซซาสามขนาด ได้แก่ ขนาดเล็ก กลาง และใหญ่ ตามขนาดเส้นผ่านศูนย์กลาง (diameter) 10 (ขนาด s), 16 (ขนาด m), และ 20 (ขนาด l) นิ้ว ตามลำดับ โดยผู้ใช้สามารถเลือกเพิ่มเพิ่มเปปเปอโรนี (pepperoni) ชีส (cheese) และ/หรือเห็ด (mushroom) บนหน้าพิซซาได้ โดยทางร้านกำหนดราคาขาย (price) เป็น 1.5 เท่าของต้นทุน ดังสมการ

$$
price = 1.5 \times cost
$$

โดยที่ต้นทุนของพิซซาแต่ละถาดจะคำนวณจากสูตร

$$
cost=fixedcost+(basecost \times area)+(extracost \times area)
$$

ร้านได้กำหนดให้ fixedcost และ basecost มีค่าเท่ากับ 5 และ 2 บาทตามลำดับ ส่วนค่า extracost จะมีค่าเป็น 0 หากผู้ใช้ไม่ต้องการเพิ่มเครื่องปรุงอะไรเลย แต่การเลือกเพิ่มเครื่องปรุงแต่ละชนิดจะทำให้ extracost มีความเปลี่ยนแปลงดังต่อไปนี้

- การเพิ่ม pepperoni จะทำให้ extracost เพิ่มขึ้น 0.5 บาท
- การเพิ่ม cheese จะทำให้ extracost เพิ่มขึ้น 0.25 บาท
- การเพิ่ม mushroom จะทำให้ extracost เพิ่มขึ้น 0.30 บาท

ส่วนค่า area นั้นจะคำนวนจากสูตร

$$
area = \pi \times \frac{diameter^2}{4}
$$

ซึ่งเวลาเขียนโปรแกรมให้ใช้ `#include <math.h>` แล้วใช้ค่าคงที่ `M_PI` แทนค่า \(\pi\)

ให้ใช้ type `double` สำหรับเก็บค่าจำนวนจริง แล้วใช้ `%.2lf` ในการพิมพ์ค่า

## ตัวอย่างผลลัพธ์ที่ 1

```plaintext
Welcome to My Pizza Shop!!
~~~~~~~~~~~~~~~~~~~~~~~~~~
Enter pizza size (1=s, 2=m, or 3=l): 2
Extra pepperoni? (1=yes, 0=no): 1
Extra cheese? (1=yes, 0=no): 0
Extra mushroom? (1=yes, 0=no): 0
~~~~~~~~~~~~~~~~~~~~~~~~~~
Your order costs 761.48 baht.
Thank you.
```

## ตัวอย่างผลลัพธ์ที่ 2

```plaintext
Welcome to My Pizza Shop!!
~~~~~~~~~~~~~~~~~~~~~~~~~~
Enter pizza size (1=s, 2=m, or 3=l): 1
Extra pepperoni? (1=yes, 0=no): 0
Extra cheese? (1=yes, 0=no): 1
Extra mushroom? (1=yes, 0=no): 0
~~~~~~~~~~~~~~~~~~~~~~~~~~
Your order costs 272.57 baht.
Thank you.
```