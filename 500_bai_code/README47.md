# Ngăn xếp bằng mảng (Stack)

- Cài đặt stack, số vào sau được lấy ra trước (LIFO).

---

## Mô tả giải thuật

- `s` là mảng chứa dữ liệu, `top` là số phần tử đang có.
- **Thêm (push):** gán `s[top] = x` rồi tăng `top`.
- **Lấy (pop):** giảm `top` rồi đọc `s[top]`.
- Mỗi thao tác là O(1). Stack chứa tối đa 100 số.

---

## Test cases
Input
```
Thêm 10, 20, 30, 40, 50
```
Output:
```
50 40 30 20 10
```
