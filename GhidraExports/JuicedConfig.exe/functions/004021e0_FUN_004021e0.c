// FUN_004021e0 at 004021e0

bool FUN_004021e0(void)

{
  ATOM AVar1;
  int iVar2;
  HWND hWnd;
  bool bVar3;
  WNDCLASSA local_28;
  
  iVar2 = DAT_0040f7dc + 1;
  bVar3 = DAT_0040f7dc != 0;
  DAT_0040f7dc = iVar2;
  if (bVar3) {
    return true;
  }
  local_28.style = 0xb;
  local_28.lpfnWndProc = (WNDPROC)&LAB_004021d0;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_0040f7c4;
  local_28.hIcon = LoadImageA(DAT_0040f7c4,"game.ico",1,0x40,0x40,0x10);
  if (local_28.hIcon == (HICON)0x0) {
    local_28.hIcon = LoadIconA(DAT_0040f7c4,"AppIcon");
  }
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.hbrBackground = GetStockObject(4);
  local_28.lpszMenuName = "AppMenu";
  local_28.lpszClassName = "jet";
  hWnd = FindWindowA("jet",(LPCSTR)0x0);
  if (hWnd != (HWND)0x0) {
    EnableWindow(hWnd,1);
    SetFocus(hWnd);
    ShowWindow(hWnd,1);
    UpdateWindow(hWnd);
    return false;
  }
  AVar1 = RegisterClassA(&local_28);
  return AVar1 != 0;
}

