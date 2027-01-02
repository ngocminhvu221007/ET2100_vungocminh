# Duyệt đồ thị theo chiều rộng (BFS)

- Duyệt các đỉnh của đồ thị, đỉnh gần điểm xuất phát được thăm trước.

---

## Mô tả giải thuật

- `g` là ma trận kề, `seen` đánh dấu đỉnh đã thăm, `q` là hàng đợi.
- Bước 1: Cho đỉnh 0 vào hàng đợi và đánh dấu.
- Bước 2: Lấy đỉnh `u` ở đầu hàng đợi và in.
- Bước 3: Xét mọi đỉnh `v`, nếu kề `u` và chưa thăm thì đánh dấu rồi cho vào hàng đợi.
- Bước 4: Lặp đến khi hàng đợi rỗng.
- Độ phức tạp O(V^2) vì dùng ma trận kề.

---

## Test cases
Input
```
Đồ thị 5 đỉnh, các cạnh: 0-1, 0-2, 1-3, 2-4; bắt đầu từ đỉnh 0
```
Output:
```
0 1 2 3 4
```
