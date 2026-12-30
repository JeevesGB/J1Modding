// FUN_00401a80 at 00401a80

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __cdecl FUN_00401a80(HWND param_1,WPARAM param_2)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  UINT UVar6;
  WPARAM WVar7;
  LPARAM LVar8;
  undefined4 uVar9;
  char local_404 [1024];
  undefined4 local_4;
  
  uVar9 = 1;
  LVar8 = 0;
  WVar7 = 0;
  UVar6 = 0x147;
  local_4 = DAT_0040f104;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  LVar2 = SendMessageA(pHVar1,UVar6,WVar7,LVar8);
  iVar3 = FUN_00401000(DAT_0040f7d0,LVar2,uVar9);
  LVar8 = 0;
  WVar7 = 0;
  UVar6 = 0x14b;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  SendMessageA(pHVar1,UVar6,WVar7,LVar8);
  if (DAT_0040f7d8 == 2) {
    UVar6 = 0xdf;
  }
  else if (DAT_0040f7d8 == 3) {
    UVar6 = 0xde;
  }
  else {
    UVar6 = DAT_0040f7d8 + 0xdc;
  }
  if (DAT_0040f7c4 == (HINSTANCE)0x0) {
    pcVar5 = (char *)0x0;
  }
  else {
    iVar4 = LoadStringA(DAT_0040f7c4,UVar6,&DAT_0040fbf8,0x200);
    pcVar5 = (char *)(-(uint)(iVar4 != 0) & 0x40fbf8);
  }
  _sprintf(local_404,pcVar5);
  pcVar5 = local_404;
  WVar7 = 0;
  UVar6 = 0x143;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  WVar7 = SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)pcVar5);
  LVar8 = 0;
  UVar6 = 0x151;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  SendMessageA(pHVar1,UVar6,WVar7,LVar8);
  if (1 < iVar3) {
    if (DAT_0040f7d8 == 2) {
      UVar6 = 0xd0;
    }
    else if (DAT_0040f7d8 == 3) {
      UVar6 = 0xcf;
    }
    else {
      UVar6 = DAT_0040f7d8 + 0xcd;
    }
    if (DAT_0040f7c4 == (HINSTANCE)0x0) {
      pcVar5 = (char *)0x0;
    }
    else {
      iVar4 = LoadStringA(DAT_0040f7c4,UVar6,&DAT_0040fbf8,0x200);
      pcVar5 = (char *)(-(uint)(iVar4 != 0) & 0x40fbf8);
    }
    _sprintf(local_404,pcVar5);
    FUN_004010a0("%s\n");
    pcVar5 = local_404;
    WVar7 = 0;
    UVar6 = 0x143;
    pHVar1 = GetDlgItem(param_1,0x3f6);
    WVar7 = SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)pcVar5);
    LVar8 = 1;
    UVar6 = 0x151;
    pHVar1 = GetDlgItem(param_1,0x3f6);
    SendMessageA(pHVar1,UVar6,WVar7,LVar8);
    if (2 < iVar3) {
      if (DAT_0040f7d8 == 2) {
        UVar6 = 0xd5;
      }
      else if (DAT_0040f7d8 == 3) {
        UVar6 = 0xd4;
      }
      else {
        UVar6 = DAT_0040f7d8 + 0xd2;
      }
      if (DAT_0040f7c4 == (HINSTANCE)0x0) {
        pcVar5 = (char *)0x0;
      }
      else {
        iVar4 = LoadStringA(DAT_0040f7c4,UVar6,&DAT_0040fbf8,0x200);
        pcVar5 = (char *)(-(uint)(iVar4 != 0) & 0x40fbf8);
      }
      _sprintf(local_404,pcVar5);
      FUN_004010a0("%s\n");
      pcVar5 = local_404;
      WVar7 = 0;
      UVar6 = 0x143;
      pHVar1 = GetDlgItem(param_1,0x3f6);
      WVar7 = SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)pcVar5);
      LVar8 = 2;
      UVar6 = 0x151;
      pHVar1 = GetDlgItem(param_1,0x3f6);
      SendMessageA(pHVar1,UVar6,WVar7,LVar8);
      if (3 < iVar3) {
        if (DAT_0040f7d8 == 2) {
          UVar6 = 0xda;
        }
        else if (DAT_0040f7d8 == 3) {
          UVar6 = 0xd9;
        }
        else {
          UVar6 = DAT_0040f7d8 + 0xd7;
        }
        if (DAT_0040f7c4 == (HINSTANCE)0x0) {
          pcVar5 = (char *)0x0;
        }
        else {
          iVar3 = LoadStringA(DAT_0040f7c4,UVar6,&DAT_0040fbf8,0x200);
          pcVar5 = (char *)(-(uint)(iVar3 != 0) & 0x40fbf8);
        }
        _sprintf(local_404,pcVar5);
        FUN_004010a0("%s\n");
        pcVar5 = local_404;
        WVar7 = 0;
        UVar6 = 0x143;
        pHVar1 = GetDlgItem(param_1,0x3f6);
        WVar7 = SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)pcVar5);
        LVar8 = 3;
        UVar6 = 0x151;
        pHVar1 = GetDlgItem(param_1,0x3f6);
        SendMessageA(pHVar1,UVar6,WVar7,LVar8);
      }
    }
  }
  LVar8 = 0;
  WVar7 = 0;
  UVar6 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  WVar7 = SendMessageA(pHVar1,UVar6,WVar7,LVar8);
  if (WVar7 != 0xffffffff) {
    LVar8 = 0;
    UVar6 = 0x150;
    pHVar1 = GetDlgItem(param_1,0x3f6);
    param_2 = SendMessageA(pHVar1,UVar6,WVar7,LVar8);
  }
  LVar8 = 0;
  UVar6 = 0x14e;
  pHVar1 = GetDlgItem(param_1,0x3f6);
  SendMessageA(pHVar1,UVar6,param_2,LVar8);
  return;
}

