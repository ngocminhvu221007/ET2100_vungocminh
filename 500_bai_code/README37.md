# Đếm số nút lá

- Đếm số nút không có con nào trong cây.

---

## Mô tả giải thuật

### 1. Điều kiện dừng
- Nếu `root == NULL` thì trả về 0.
- Nếu cả `left` và `right` đều `NULL` thì đây là lá, trả về 1.

### 2. Đệ quy
- Ngược lại, cộng số lá của cây con trái và cây con phải.
- Độ phức tạp O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
4
```
