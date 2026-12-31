# Tính tổng các nút của cây

- Tính tổng giá trị của tất cả các nút.

---

## Mô tả giải thuật

### 1. Điều kiện dừng
- Cây rỗng có tổng bằng 0.

### 2. Đệ quy
- Tổng = giá trị nút hiện tại + tổng bên trái + tổng bên phải.
- Độ phức tạp O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
350
```
