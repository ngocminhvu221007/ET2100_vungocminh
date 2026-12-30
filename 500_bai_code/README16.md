# Sắp xếp xen kẽ thấp cao

## Đề bài
- Sắp xếp lại để phần tử ở vị trí lẻ lớn hơn hai phần tử bên cạnh
## Thuật toán
- Duyệt một lần O(n)
- Bước 1: Chạy i qua các vị trí lẻ 1, 3, 5
- Bước 2: Nếu bên trái lớn hơn thì đổi chỗ
- Bước 3: Nếu bên phải lớn hơn thì đổi chỗ

## Test cases
Input (cho sẵn trong code):
```
a = {9, 6, 8, 3, 7}
n = 5
```
Output:
```
6 9 3 8 7
```
