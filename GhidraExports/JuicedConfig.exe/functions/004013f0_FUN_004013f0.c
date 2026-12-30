// FUN_004013f0 at 004013f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __cdecl FUN_004013f0(HWND param_1,int param_2)

{
  HWND pHVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  LRESULT LVar4;
  int iVar5;
  char *pcVar6;
  WPARAM WVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  UINT UVar11;
  WPARAM WVar12;
  uint uVar13;
  LPARAM LVar14;
  WPARAM local_414;
  int local_410;
  uint local_408;
  char acStack_404 [1024];
  undefined4 local_4;
  
  LVar14 = 0;
  WVar12 = 0;
  UVar11 = 0xf0;
  local_4 = DAT_0040f104;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
  LVar14 = 0;
  WVar12 = 0;
  UVar11 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  WVar12 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
  if (WVar12 != 0xffffffff) {
    LVar14 = 0;
    UVar11 = 0x150;
    pHVar1 = GetDlgItem(param_1,0x3e9);
    LVar3 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
    LVar14 = 0;
    WVar12 = 0;
    UVar11 = 0x147;
    pHVar1 = GetDlgItem(param_1,0x3ea);
    WVar12 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
    if (WVar12 != 0xffffffff) {
      LVar14 = 0;
      UVar11 = 0x150;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      LVar4 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
      LVar14 = 0;
      WVar12 = 0;
      UVar11 = 0x147;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      WVar12 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
      local_410 = DAT_0040f7e8;
      if (WVar12 != 0xffffffff) {
        LVar14 = 0;
        UVar11 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        local_410 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
      }
      if (param_2 != 0) {
        local_410 = 0;
      }
      uVar8 = 0x16;
      if (LVar4 < 0) {
        uVar8 = 0x17;
      }
      LVar14 = 0;
      WVar12 = 0;
      UVar11 = 0x14b;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      SendMessageA(pHVar1,UVar11,WVar12,LVar14);
      local_408 = 0;
      local_414 = 0;
      (**(code **)(*DAT_0040f7d0 + 0x2c))(DAT_0040f7d0,LVar3,1,uVar8,LVar2 == 1,1,&local_408);
      uVar9 = 0;
      do {
        if (DAT_0040f7d8 == 2) {
          UVar11 = 0x8f;
        }
        else if (DAT_0040f7d8 == 3) {
          UVar11 = 0x8e;
        }
        else {
          UVar11 = DAT_0040f7d8 + 0x8c;
        }
        if (DAT_0040f7c4 == (HINSTANCE)0x0) {
          pcVar6 = (char *)0x0;
        }
        else {
          iVar5 = LoadStringA(DAT_0040f7c4,UVar11,&DAT_0040fbf8,0x200);
          pcVar6 = (char *)(-(uint)(iVar5 != 0) & 0x40fbf8);
        }
        _sprintf(acStack_404,pcVar6,uVar9);
        pcVar6 = acStack_404;
        WVar12 = 0;
        UVar11 = 0x143;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        WVar7 = SendMessageA(pHVar1,UVar11,WVar12,(LPARAM)pcVar6);
        UVar11 = 0x151;
        WVar12 = WVar7;
        uVar10 = uVar9;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        SendMessageA(pHVar1,UVar11,WVar12,uVar10);
        if (uVar9 == 0) {
          local_414 = WVar7;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 <= local_408);
      LVar14 = 0;
      WVar12 = 0;
      UVar11 = 0x146;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      uVar9 = SendMessageA(pHVar1,UVar11,WVar12,LVar14);
      LVar14 = 0;
      UVar11 = 0x14e;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      SendMessageA(pHVar1,UVar11,local_414,LVar14);
      uVar10 = 0;
      if (uVar9 != 0) {
        do {
          LVar14 = 0;
          UVar11 = 0x150;
          uVar13 = uVar10;
          pHVar1 = GetDlgItem(param_1,0x3f4);
          LVar2 = SendMessageA(pHVar1,UVar11,uVar13,LVar14);
          if (LVar2 == local_410) {
            LVar14 = 0;
            UVar11 = 0x14e;
            uVar13 = uVar10;
            pHVar1 = GetDlgItem(param_1,0x3f4);
            SendMessageA(pHVar1,UVar11,uVar13,LVar14);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar9);
      }
    }
  }
  return;
}

