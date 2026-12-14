# Bài thực hành tuần 2 – Lập trình C++ cơ bản

**Sinh viên:** Lê Đức Anh  
**MSSV:** 2071020017  
**Trường:** Đại học Đại Nam – Khoa Công nghệ thông tin  

**Kho GitHub:** [https://github.com/leducanh-jav-create/LeDucAnh_Buoi2_laptrinhcobancpp](https://github.com/leducanh-jav-create/LeDucAnh_Buoi2_laptrinhcobancpp)

## 1. Giới thiệu

Kho lưu trữ này chứa các chương trình C++ thực hiện những bài tập bắt buộc của Chương 2: *Biểu thức và thao tác cơ bản trên dữ liệu*.

Các bài tập tập trung vào cách nhập dữ liệu, sử dụng biến và kiểu dữ liệu, phép tính, câu lệnh điều kiện, vòng lặp và hiển thị kết quả.

## 2. Danh sách bài tập

| Bài | Nội dung | File mã nguồn |
|---|---|---|
| 1 | Tính số dặm đi được trên mỗi gallon xăng | `bai01_so_dam_moi_gallon.cpp` |
| 3 | Tính điểm trung bình của 5 bài kiểm tra | `bai03_diem_trung_binh.cpp` |
| 6 | Điều chỉnh nguyên liệu làm bánh theo số lượng bánh | `bai06_dieu_chinh_thanh_phan.cpp` |
| 11 | Tính tổng chi phí ô tô theo tháng và năm | `bai11_chi_phi_o_to.cpp` |
| 12 | Chuyển đổi giữa Celsius và Fahrenheit | `bai12_celsius_fahrenheit.cpp` |

## 3. Một số file khác trong kho

Ngoài 5 bài bắt buộc, kho hiện còn có một số file thực hành C++ khác:

- `HocMath.cpp`
- `HocOperators.cpp`
- `Hocoverflow.cpp`

Các file chương trình `.exe` tương ứng cũng đang được lưu trong kho. Khi cần chạy lại hoặc chỉnh sửa chương trình, nên sử dụng file `.cpp` và biên dịch lại trên máy.

## 4. Công cụ sử dụng

- **C++:** Ngôn ngữ viết chương trình.
- **g++:** Biên dịch và chạy chương trình.
- **GitHub:** Lưu trữ mã nguồn và quản lý bài nộp.
- **Graphviz:** Công cụ vẽ lưu đồ thuật toán (nếu sử dụng trong phần lưu đồ của báo cáo).
- **Claude:** Công cụ AI được dùng để hỗ trợ tham khảo trong quá trình phân tích, viết/kiểm tra mã và trình bày. Nội dung cần được người làm kiểm tra và hiểu trước khi sử dụng.

## 5. Cách biên dịch và chạy

Mở Terminal hoặc CMD tại thư mục chứa file `.cpp`.

Ví dụ với Bài 1:

```bash
g++ bai01_so_dam_moi_gallon.cpp -o bai01
```

Trên Windows:

```bash
bai01.exe
```

Trên Linux hoặc macOS:

```bash
./bai01
```

Có thể thay tên file và tên chương trình đầu ra để chạy các bài còn lại. Ví dụ:

```bash
g++ bai03_diem_trung_binh.cpp -o bai03
g++ bai06_dieu_chinh_thanh_phan.cpp -o bai06
g++ bai11_chi_phi_o_to.cpp -o bai11
g++ bai12_celsius_fahrenheit.cpp -o bai12
```

## 6. Kiểm tra kết quả

Mỗi chương trình được chạy thử với các dữ liệu đầu vào khác nhau, gồm trường hợp thông thường và một số trường hợp dữ liệu không hợp lệ. Kết quả mong đợi và kết quả chạy thực tế được trình bày trong báo cáo Word đi kèm.

## 7. Ghi chú

README này mô tả các file đang hiển thị trong kho GitHub tại thời điểm cập nhật. Nếu có thay đổi tên file hoặc thêm thư mục, cần cập nhật lại danh sách ở trên để thống nhất với mã nguồn thực tế.
