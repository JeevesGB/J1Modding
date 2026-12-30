// FUN_004054d0 at 004054d0

undefined4 FUN_004054d0(HINSTANCE param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  UINT uID;
  LPCSTR lpText;
  uint local_10;
  INITCOMMONCONTROLSEX local_8;
  
  DAT_0040f7c4 = param_1;
  bVar1 = FUN_004021e0();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8.dwSize = 8;
    local_8.dwICC = 4;
    InitCommonControlsEx(&local_8);
    DAT_0040f7d0 = (int *)Direct3DCreate9(0x20);
    if (DAT_0040f7d0 != (int *)0x0) {
      iVar2 = FUN_004022e0();
      if (((iVar2 == 0) && (8 < local_10)) && ('b' < (char)param_1)) {
        DAT_0040f7d4 = 1;
      }
      if ((DAT_0040f7d0 != (int *)0x0) && (DAT_0040f7d4 != 0)) {
        DialogBoxParamA(param_1,(LPCSTR)0x66,(HWND)0x0,FUN_00404ad0,0);
        if (DAT_0040f7d0 != (int *)0x0) {
          (**(code **)(*DAT_0040f7d0 + 8))(DAT_0040f7d0);
        }
        DAT_0040f7dc = DAT_0040f7dc + -1;
        if (DAT_0040f7dc != 0) {
          return 0;
        }
        UnregisterClassA("jet",DAT_0040f7c4);
        return 0;
      }
    }
    if (DAT_0040f7d8 == 2) {
      uID = 0xf3;
    }
    else if (DAT_0040f7d8 == 3) {
      uID = 0xf2;
    }
    else {
      uID = DAT_0040f7d8 + 0xf0;
    }
    if (DAT_0040f7c4 == (HINSTANCE)0x0) {
      lpText = (LPCSTR)0x0;
    }
    else {
      iVar2 = LoadStringA(DAT_0040f7c4,uID,&DAT_0040fbf8,0x200);
      lpText = (LPCSTR)(-(uint)(iVar2 != 0) & 0x40fbf8);
    }
    MessageBoxA((HWND)0x0,lpText,"Juiced",0);
  }
  return 0;
}

