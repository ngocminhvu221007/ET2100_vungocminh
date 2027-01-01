# Hàng đợi bằng mảng (Queue)

- Cài đặt queue, số vào trước được lấy ra trước (FIFO).

---

## Mô tả giải thuật

- `q` là mảng chứa dữ liệu, `front` là đầu, `rear` là cuối.
- **Thêm:** gán `q[rear] = x` rồi tăng `rear`.
- **Lấy:** đọc `q[front]` rồi tăng `front`.
- Hàng đợi rỗng khi `front == rear`.
- Mỗi thao tác là O(1).

---

## Test cases
Input
```
Thêm 10, 20, 30, 40, 50
```
Output:
```
10 20 30 40 50
```
