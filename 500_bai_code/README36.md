# Đếm số nút của cây

- Đếm xem cây nhị phân có bao nhiêu nút.

---

## Mô tả giải thuật

### 1. Điều kiện dừng
- Nếu `root == NULL` thì trả về 0.

### 2. Đệ quy
- Số nút = 1 (nút hiện tại) + số nút bên trái + số nút bên phải.
- Độ phức tạp O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
7
```
