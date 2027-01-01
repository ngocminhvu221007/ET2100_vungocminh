# Kiểm tra dấu ngoặc hợp lệ

- Cho một chuỗi chỉ gồm `()[]{}`, kiểm tra các dấu ngoặc có đóng mở đúng cặp không.

---

## Mô tả giải thuật

- Dùng stack `s` để lưu các ngoặc mở.
- Bước 1: Gặp ngoặc mở thì cho vào stack.
- Bước 2: Gặp ngoặc đóng khi stack rỗng thì sai.
- Bước 3: Ngược lại lấy đỉnh stack ra, nếu không cùng loại thì sai.
- Bước 4: Hết chuỗi, hợp lệ khi không sai và stack rỗng.
- Độ phức tạp O(n).

---

## Test cases
Input
```
str = "{[()]}"
```
Output:
```
Yes
```
