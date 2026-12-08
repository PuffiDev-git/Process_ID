#include <iostream>
#include <windows.h>

int main()
{
    std::wstring wstr;
    std::cout << '>';
    std::wcin >> wstr;
    LPCWSTR win = wstr.c_str();
    HWND window = FindWindowW(NULL, win);
    if(window == NULL)
    {
        std::cout << GetLastError();
        return 0;
    }
    DWORD ID = 0;
    GetWindowThreadProcessId(window, &ID);
    std::cout << ID << '\n';
    return 0;
}