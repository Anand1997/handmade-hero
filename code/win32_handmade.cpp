#include <windows.h>


LRESULT CALLBACK WindowProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
    LRESULT result = 0;
    switch(msg)
    {
        case WM_CLOSE:
        case WM_DESTROY:
            PostQuitMessage(0);
            break;
        default:
            result = DefWindowProc(hwnd, msg, wParam, lParam);
    }
    return result;
}


int WINAPI WinMain(
    HINSTANCE hInstance,        // Handle to current instance
    HINSTANCE hPrevInstance,    // Always NULL (legacy)
    LPSTR lpCmdLine,           // Command line arguments
    int nCmdShow               // Window show state
)
{
	// App Init
  WNDCLASS wc = {};
  wc.style = CS_OWNDC|CS_HREDRAW|CS_VREDRAW;
  wc.lpfnWndProc = WindowProc;
  wc.hInstance = hInstance;
  wc.lpszClassName = L"HandmadeHeroWindowClass";

  if(!RegisterClass(&wc))
    return -1;

	// create window
  HWND hwnd = CreateWindowEx(
    0,
    L"HandmadeHeroWindowClass",
    L"Handmade Hero",
    WS_OVERLAPPEDWINDOW|WS_VISIBLE,
    CW_USEDEFAULT, CW_USEDEFAULT,
    1280, 720,
    0, 0,
    hInstance, 0);

	// Message loop
  MSG msg;
  while(GetMessage(&msg,0,0,0) > 0)
  {
    TranslateMessage(&msg);
    DispatchMessage(&msg);
  }

	// Clean-up and return
	return 0;
}

