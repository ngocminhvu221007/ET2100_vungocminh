# Kiểm tra mảng con có tổng bằng 0

## Đề bài
- Kiểm tra xem mảng có mảng con liên tiếp nào có tổng bằng 0 không
## Thuật toán
- Vét cạn O(n^2)
- Bước 1: Chạy i qua từng vị trí bắt đầu
- Bước 2: Cộng dồn từ i đến cuối mảng, nếu tổng bằng 0 thì đánh dấu lại
- Bước 3: In "Yes" nếu tìm thấy, ngược lại in "No"

## Test cases
Input (cho sẵn trong code):
```
a = {3, 4, -7, 3, 1}
n = 5
```
Output:
```
Yes
```
