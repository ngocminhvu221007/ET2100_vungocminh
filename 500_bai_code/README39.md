# Duyệt trước và duyệt sau (Preorder, Postorder)

- In các nút của cây theo hai thứ tự duyệt khác nhau.

---

## Mô tả giải thuật

### 1. Hàm `preorder`
- In nút gốc trước, sau đó duyệt trái, rồi duyệt phải.

### 2. Hàm `postorder`
- Duyệt trái, duyệt phải, cuối cùng mới in nút gốc.
- Mỗi cách duyệt có độ phức tạp O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
50 30 20 40 70 60 80 
20 40 30 60 80 70 50
```
