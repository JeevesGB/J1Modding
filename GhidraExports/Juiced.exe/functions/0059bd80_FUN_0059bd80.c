// FUN_0059bd80 at 0059bd80

bool FUN_0059bd80(void)

{
  ATOM AVar1;
  int iVar2;
  LPCWSTR pWVar3;
  HWND pHVar4;
  bool bVar5;
  wchar_t *pwVar6;
  UINT UVar7;
  _MEMORYSTATUS local_48;
  WNDCLASSA local_28;
  
  iVar2 = DAT_0075e74c + 1;
  bVar5 = DAT_0075e74c != 0;
  DAT_0075e74c = iVar2;
  if (bVar5) {
    return true;
  }
  local_28.style = 0xb;
  local_28.lpfnWndProc = (WNDPROC)&LAB_0059bba0;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_0075e7b0;
  local_28.hIcon = LoadImageA(DAT_0075e7b0,"game.ico",1,0x40,0x40,0x10);
  if (local_28.hIcon == (HICON)0x0) {
    local_28.hIcon = LoadIconA(DAT_0075e7b0,"AppIcon");
  }
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.hbrBackground = GetStockObject(4);
  local_28.lpszMenuName = "AppMenu";
  local_28.lpszClassName = (LPCSTR)&PTR_DAT_006fc7a0;
  GlobalMemoryStatus(&local_48);
  if ((local_48.dwTotalPhys < local_48.dwTotalVirtual) && (local_48.dwTotalPageFile != 0)) {
    pHVar4 = FindWindowA("setup.exe",(LPCSTR)0x0);
    if (pHVar4 != (HWND)0x0) {
      EnableWindow(pHVar4,1);
      SetFocus(pHVar4);
      ShowWindow(pHVar4,1);
      UpdateWindow(pHVar4);
      return false;
    }
    pHVar4 = FindWindowA(local_28.lpszClassName,(LPCSTR)0x0);
    iVar2 = FUN_0059bd10();
    if (iVar2 == 1) {
      if (pHVar4 == (HWND)0x0) {
        UVar7 = 0x50000;
        pwVar6 = L"Juiced";
        pWVar3 = (LPCWSTR)FUN_0059ba20();
        MessageBoxW((HWND)0x0,pWVar3,pwVar6,UVar7);
        return false;
      }
    }
    else if (pHVar4 == (HWND)0x0) {
      AVar1 = RegisterClassA(&local_28);
      return AVar1 != 0;
    }
    FUN_0059bd50();
    return false;
  }
  UVar7 = 0x50000;
  pwVar6 = L"Juiced";
  pWVar3 = (LPCWSTR)FUN_0059ba20();
  MessageBoxW((HWND)0x0,pWVar3,pwVar6,UVar7);
  return false;
}

