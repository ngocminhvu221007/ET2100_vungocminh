# Sắp xếp mảng bằng một lần đổi chỗ

## Đề bài
- Mảng đã sắp xếp nhưng có hai phần tử bị đổi chỗ, hãy sửa lại
## Thuật toán
- Duyệt một lần O(n)
- Bước 1: Tìm các vị trí phần tử sau nhỏ hơn phần tử trước
- Bước 2: Lưu hai vị trí bị sai
- Bước 3: Đổi chỗ hai phần tử

## Test cases
Input (cho sẵn trong code):
```
a = {3, 8, 6, 7, 5, 9}
n = 6
x = -1
y = -1
```
Output:
```
3 5 6 7 8 9
```
