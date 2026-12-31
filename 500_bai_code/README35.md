# Tính chiều cao của cây

- Tính số tầng của cây nhị phân.

---

## Mô tả giải thuật

### 1. Điều kiện dừng
- Cây rỗng (`root == NULL`) có chiều cao 0.

### 2. Đệ quy
- Tính chiều cao cây con trái `l` và cây con phải `r`.
- Lấy số lớn hơn rồi cộng 1 (tính cả nút đang xét).
- Mỗi nút được xét một lần nên độ phức tạp là O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
3
```
