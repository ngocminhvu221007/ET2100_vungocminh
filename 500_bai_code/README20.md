# Số sân ga tối thiểu

## Đề bài
- Cho giờ đến và giờ đi của các tàu, tìm số sân ga cần dùng
## Thuật toán
- Vét cạn O(n^2)
- Bước 1: Tại giờ đến của mỗi tàu, đếm số tàu đang ở ga
- Bước 2: Lấy giá trị đếm lớn nhất
- Bước 3: In kết quả

## Test cases
Input (cho sẵn trong code):
```
come = {200, 210, 300, 320, 350, 500}
leave = {230, 340, 320, 430, 400, 520}
n = 6
```
Output:
```
3
```
