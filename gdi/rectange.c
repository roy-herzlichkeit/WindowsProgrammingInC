#include <windows.h>

int main() {
	HDC screen = GetDC(NULL);
	HBRUSH brush = CreateSolidBrush(RGB(236, 182, 28));
	SelectObject(screen, brush);
	for (;;) {
		Rectangle(screen, 50, 50, 500, 500);
		Sleep(20);
	}
}
