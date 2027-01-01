# Xóa một nút trong BST

- Xóa nút có giá trị `x` mà cây vẫn là cây BST.

---

## Mô tả giải thuật

### 1. Tìm nút cần xóa
- `x` nhỏ hơn thì tìm bên trái, lớn hơn thì tìm bên phải.

### 2. Xóa
- **Trường hợp 1:** Không có con trái thì trả về con phải.
- **Trường hợp 2:** Không có con phải thì trả về con trái.
- **Trường hợp 3:** Có đủ hai con thì tìm số nhỏ nhất bên phải, chép vào nút hiện tại, rồi xóa số đó ở bên phải.
- Độ phức tạp O(h). Để code đơn giản, chương trình chưa gọi `free` cho nút bị xóa.

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
Xóa 30
```
Output:
```
20 40 50 60 70 80
```
