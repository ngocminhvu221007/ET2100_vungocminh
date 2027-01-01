# Kiểm tra cây có phải BST

- Cho một cây nhị phân, kiểm tra nó có thỏa tính chất BST không.

---

## Mô tả giải thuật

- Mỗi nút phải lớn hơn `min` và nhỏ hơn `max`.
- Bước 1: Ở gốc, lấy khoảng từ -100000 đến 100000.
- Bước 2: Khi sang trái, `max` đổi thành giá trị nút cha.
- Bước 3: Khi sang phải, `min` đổi thành giá trị nút cha.
- Bước 4: Nếu có nút nằm ngoài khoảng thì trả về 0.
- Độ phức tạp O(n). Chương trình coi cây không có giá trị trùng.

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
Yes
```
