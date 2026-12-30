// FUN_0059bf10 at 0059bf10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0059bf10(undefined4 param_1,int param_2,LPCSTR param_3)

{
  int in_EAX;
  int Y;
  int X;
  undefined *dwStyle;
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  if (param_2 == 0) {
    dwStyle = &DAT_00c80000;
  }
  else {
    dwStyle = (undefined *)0x80000000;
  }
  local_10.right = in_EAX;
  AdjustWindowRect(&local_10,(DWORD)dwStyle,0);
  X = -0x80000000;
  Y = -0x80000000;
  if (DAT_0075e764 != 0) {
    X = ((DAT_0075caa0 - local_10.right) + _DAT_0075ca98 + local_10.left) / 2;
    Y = ((DAT_0075caa4 - local_10.bottom) + _DAT_0075ca9c + local_10.top) / 2;
  }
  CreateWindowExA(0x40000,(LPCSTR)&PTR_DAT_006fc7a0,param_3,
                  (DWORD)(&DAT_00c80000 + (-(uint)(param_2 != 0) & 0x7f380000)),X,Y,
                  local_10.right - local_10.left,local_10.bottom - local_10.top,(HWND)0x0,(HMENU)0x0
                  ,DAT_0075e7b0,(LPVOID)0x0);
  return;
}

