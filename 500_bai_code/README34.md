# Tìm giá trị nhỏ nhất và lớn nhất trong BST

- Cho một cây BST, tìm số nhỏ nhất và số lớn nhất.

---

## Mô tả giải thuật

- Trong BST, số nhỏ hơn luôn nằm bên trái, số lớn hơn nằm bên phải.
- Bước 1: Cho `p` đi từ gốc sang trái đến khi `p->left == NULL`, đó là min.
- Bước 2: Cho `q` đi từ gốc sang phải đến khi `q->right == NULL`, đó là max.
- Bước 3: In `p->data` và `q->data`.
- Độ phức tạp O(h).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
20 80
```
