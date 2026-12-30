// FUN_00401950 at 00401950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00401950(HWND param_1)

{
  byte bVar1;
  HWND pHVar2;
  LRESULT LVar3;
  undefined3 extraout_var;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  pHVar2 = GetDlgItem(param_1,0x406);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  DAT_0040f044 = (uint)(LVar3 == 1);
  pHVar2 = GetDlgItem(param_1,0x400);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  DAT_0040f048 = (uint)(LVar3 == 1);
  pHVar2 = GetDlgItem(param_1,0x3fb);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  DAT_0040f04c = (uint)(LVar3 == 1);
  pHVar2 = GetDlgItem(param_1,0x3fc);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  DAT_0040f054 = (uint)(LVar3 == 1);
  pHVar2 = GetDlgItem(param_1,0x409);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  DAT_0040f050 = (uint)(LVar3 == 1);
  if (DAT_0040f7c8 == 0) {
    _DAT_0040f7cc = 0;
  }
  else {
    LVar6 = 0;
    WVar5 = 0;
    UVar4 = 0xf0;
    pHVar2 = GetDlgItem(param_1,0x40a);
    LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
    _DAT_0040f7cc = (uint)(LVar3 == 1);
  }
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  pHVar2 = GetDlgItem(param_1,0x3ec);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  LVar6 = 0;
  WVar5 = 0;
  UVar4 = 0xf0;
  DAT_0040f7f0 = (uint)(LVar3 == 1);
  pHVar2 = GetDlgItem(param_1,0x407);
  LVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
  DAT_0040f7f4 = (uint)(LVar3 == 1);
  bVar1 = FUN_00401900();
  DAT_0040f058 = CONCAT31(extraout_var,bVar1);
  return;
}

