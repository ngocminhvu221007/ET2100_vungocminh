# Danh sách liên kết đơn (Linked List)

- Thêm các số vào cuối danh sách liên kết và in ra.

---

## Mô tả giải thuật

### 1. Hàm `add`
- Tạo nút mới chứa `x`.
- Nếu danh sách rỗng thì nút mới là đầu danh sách.
- Ngược lại, đi đến nút cuối và nối nút mới vào.

### 2. In danh sách
- Đi từ `head` theo `next` đến khi gặp `NULL`.
- Thêm một số mất O(n), in danh sách mất O(n).

---

## Test cases
Input
```
Thêm lần lượt 1, 2, 3, 4, 5
```
Output:
```
1 2 3 4 5
```
