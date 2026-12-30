# Mảng con ngắn nhất có tổng lớn hơn S

## Đề bài
- Tìm độ dài ngắn nhất của mảng con có tổng lớn hơn target
## Thuật toán
- Vét cạn O(n^2)
- Bước 1: Cộng dồn mọi mảng con
- Bước 2: Nếu tổng lớn hơn target thì cập nhật độ dài nhỏ nhất
- Bước 3: In kết quả hoặc "Not found"

## Test cases
Input (cho sẵn trong code):
```
a = {1, 2, 3, 4, 5, 6, 7, 8}
n = 8
target = 20
```
Output:
```
3
```
