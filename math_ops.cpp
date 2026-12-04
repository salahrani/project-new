#include <cmath>

extern "C" {

// دالة مساعدة بسيطة لحصر الرقم بين 0 و 255
int clamp255(int val) {
    if (val < 0) return 0;
    if (val > 255) return 255;
    return val;
}

// تحويل بكسل واحد إلى رمادي بمعادلة بسيطة
int to_gray(int r, int g, int b) {
    double gray = 0.299 * r + 0.587 * g + 0.114 * b;
    return (int)std::round(gray);
}

// تحويل بكسل واحد إلى أبيض أو أسود عند العتبة 127
int to_bw(int r, int g, int b) {
    int gray = to_gray(r, g, b);
    if (gray >= 127) return 255;
    return 0;
}

// تعديل السطوع بإضافة رقم ثابت (موجب أو سالب)
int add_brightness(int channel, int offset) {
    return clamp255(channel + offset);
}

// حساب موقع العمود بعد القلب الأفقي
int flip_x(int x, int width) {
    return (width - 1) - x;
}

}
