# Duyệt cây theo tầng (Level Order)

- In các nút từ tầng trên xuống tầng dưới, mỗi tầng từ trái sang phải.

---

## Mô tả giải thuật

- Dùng mảng `q` làm hàng đợi, với `front` là đầu và `rear` là cuối.
- Bước 1: Cho gốc vào hàng đợi.
- Bước 2: Lấy nút ở đầu ra và in.
- Bước 3: Cho con trái rồi con phải của nút đó vào cuối hàng đợi.
- Bước 4: Lặp đến khi hàng đợi rỗng (`front == rear`).
- Độ phức tạp O(n). Mảng `q` chứa tối đa 100 nút.

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
50 30 70 20 40 60 80
```
