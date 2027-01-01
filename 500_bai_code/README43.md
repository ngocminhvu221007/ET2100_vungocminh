# Tìm phần tử nhỏ thứ k trong BST

- Tìm số nhỏ thứ `k` trong cây.

---

## Mô tả giải thuật

- Duyệt giữa (trái, gốc, phải) một cây BST sẽ được dãy tăng dần.
- Bước 1: Hàm `save` duyệt giữa và lưu từng số vào mảng `b`.
- Bước 2: Số nhỏ thứ `k` nằm ở `b[k - 1]`.
- Độ phức tạp O(n). Mảng `b` chứa tối đa 100 số.

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
k = 3
```
Output:
```
40
```
