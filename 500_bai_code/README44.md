# Tìm tổ tiên chung gần nhất (LCA)

- Cho hai số `x`, `y` đều có trong cây, tìm nút thấp nhất là tổ tiên của cả hai.

---

## Mô tả giải thuật

- Bước 1: Bắt đầu từ gốc.
- Bước 2: Nếu cả `x` và `y` đều nhỏ hơn nút hiện tại thì đi sang trái.
- Bước 3: Nếu cả hai đều lớn hơn thì đi sang phải.
- Bước 4: Nếu hai số nằm hai phía, hoặc một số bằng nút hiện tại, thì đó là đáp án.
- Độ phức tạp O(h).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
x = 20, y = 40
```
Output:
```
30
```
