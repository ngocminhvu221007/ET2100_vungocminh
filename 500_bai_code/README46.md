# Đảo ngược danh sách liên kết

- Đảo chiều các liên kết để danh sách chạy từ cuối về đầu.

---

## Mô tả giải thuật

- Dùng 3 con trỏ: `prev` (nút trước), `p` (nút đang xét), `next` (nút sau).
- Bước 1: Lưu `next = p->next` để không bị mất phần còn lại.
- Bước 2: Cho `p->next` trỏ ngược về `prev`.
- Bước 3: Dịch `prev` và `p` lên một nút.
- Bước 4: Khi `p == NULL` thì gán `head = prev`.
- Độ phức tạp O(n).

---

## Test cases
Input
```
Danh sách 1, 2, 3, 4, 5
```
Output:
```
5 4 3 2 1
```
