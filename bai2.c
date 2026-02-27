/******************************************************************************
 * Họ và tên: [ĐIỀN TÊN TẠI ĐÂY]
 * MSSV:      [ĐIỀN MSSV TẠI ĐÂY]
 * Lớp:       [ĐIỀN LỚP TẠI ĐÂY]
 *****************************************************************************/

//  BÀI 2: SẮP XẾP SINH VIÊN THEO ĐIỂM TĂNG DẦN 

// VIẾT CODE Ở ĐÂY

#include <stdio.h>
#include <string.h>

// Định nghĩa cấu trúc SinhVien
struct SinhVien {
    char maSo[20];
    char ten[50];
    float diemTB;
};

// Hàm hoán vị hai cấu trúc SinhVien
void hoanVi(struct SinhVien *a, struct SinhVien *b) {
    struct SinhVien temp = *a;
    *a = *b;
    *b = temp;
}

// Hàm sắp xếp sinh viên theo điểm tăng dần
void sapXepDiemTangDan(struct SinhVien ds[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            // Nếu điểm sinh viên trước lớn hơn sinh viên sau -> Hoán đổi
            if (ds[i].diemTB > ds[j].diemTB) {
                hoanVi(&ds[i], &ds[j]);
            }
        }
    }
}

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar(); 

    struct SinhVien ds[n];

    // Nhập dữ liệu
    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        printf("MSSV: "); gets(ds[i].maSo); // Cách viết ngắn gọn hơn cho chuỗi đơn giản
        printf("Ho ten: "); gets(ds[i].ten);
        printf("Diem TB: "); scanf("%f", &ds[i].diemTB);
        getchar();
    }

    // Thực hiện sắp xếp
    sapXepDiemTangDan(ds, n);

    // Xuất kết quả
    printf("\n--- DANH SACH SINH VIEN SAU KHI SAP XEP (DIEM TANG DAN) ---\n");
    printf("%-15s | %-25s | %-5s\n", "MSSV", "Ho Ten", "DTB");
    printf("------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-15s | %-25s | %.2f\n", ds[i].maSo, ds[i].ten, ds[i].diemTB);
    }

    return 0;
}