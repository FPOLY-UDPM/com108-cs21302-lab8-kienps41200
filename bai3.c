/******************************************************************************
 * Họ và tên: [ĐIỀN TÊN TẠI ĐÂY]
 * MSSV:      [ĐIỀN MSSV TẠI ĐÂY]
 * Lớp:       [ĐIỀN LỚP TẠI ĐÂY]
 *****************************************************************************/

//  BÀI 3: TÌM KIẾM SINH VIÊN

// VIẾT CODE Ở ĐÂY

#include <stdio.h>
#include <string.h>

struct SinhVien {
    char maSo[20];
    char ten[50];
    float diemTB;
};

// Hàm tìm kiếm sinh viên theo mã số
void timKiemMSSV(struct SinhVien ds[], int n, char mssvCanTim[]) {
    int timThay = 0;
    
    printf("\n--- KET QUA TIM KIEM ---\n");
    for (int i = 0; i < n; i++) {
        // So sánh mã số nhập vào với mã số trong danh sách
        if (strcmp(ds[i].maSo, mssvCanTim) == 0) {
            printf("Tim thay sinh vien o vi tri %d:\n", i + 1);
            printf("Ho ten: %s | Diem TB: %.2f\n", ds[i].ten, ds[i].diemTB);
            timThay = 1;
            break; // Vì MSSV là duy nhất nên tìm thấy là dừng luôn
        }
    }

    if (!timThay) {
        printf("Khong tim thay sinh vien co ma so: %s\n", mssvCanTim);
    }
}

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar();

    struct SinhVien ds[n];

    // Nhập dữ liệu (Tương tự bài trước)
    for (int i = 0; i < n; i++) {
        printf("Nhap MSSV sv %d: ", i + 1); gets(ds[i].maSo);
        printf("Nhap Ten sv %d: ", i + 1); gets(ds[i].ten);
        printf("Nhap Diem sv %d: ", i + 1); scanf("%f", &ds[i].diemTB);
        getchar();
    }

    // Thực hiện tìm kiếm
    char mssv[20];
    printf("\nNhap ma so sinh vien can tim: ");
    gets(mssv);

    timKiemMSSV(ds, n, mssv);

    return 0;
}