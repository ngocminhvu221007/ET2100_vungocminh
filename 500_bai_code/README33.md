# Tìm kiếm trên cây nhị phân tìm kiếm

- Cho một cây BST và một số `x`, kiểm tra `x` có nằm trong cây không.

---

## Mô tả giải thuật

- Bước 1: Cho con trỏ `p` bắt đầu từ gốc.
- Bước 2: Nếu `x < p->data` thì đi sang trái, ngược lại đi sang phải.
- Bước 3: Lặp đến khi gặp `x` hoặc `p == NULL`.
- Bước 4: Nếu `p` khác `NULL` thì in "Found", ngược lại in "Not found".
- Mỗi lần so sánh đi xuống một tầng nên độ phức tạp là O(h).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
x = 60
```
Output:
```
Found
```
