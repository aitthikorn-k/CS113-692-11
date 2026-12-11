# บอกทิศของตำแหน่ง

กำหนดพิกัด x และ y (เป็นข้อมูลชนิด int) ให้นิสิตเขียนโปรแกรมสำหรับตรวจสอบว่าพิกัด (x, y) อยู่ในทิศใด (North, South, East, West, North-east, North-west, South-east, South-west, Center) ดังตัวอย่างด้านล่าง

| ข้อมูลเข้า             | ข้อมูลออก                   |
| ---------------------- | --------------------------- |
| ```plaintext -5 0 ```  | ```plaintext West ```       |
| ```plaintext 0 0 ```   | ```plaintext Center ```     |
| ```plaintext -1 -5 ``` | ```plaintext South-west ``` |
| ```plaintext -1 9 ```  | ```plaintext North-west ``` |
| ```plaintext 4 5 ```   | ```plaintext North-east ``` |
| ```plaintext 4 -9 ```  | ```plaintext South-east ``` |
| ```plaintext 3 0 ```   | ```plaintext East ```       |
| ```plaintext 0 3 ```   | ```plaintext North ```      |
| ```plaintext 0 -5 ```  | ```plaintext South ```      |