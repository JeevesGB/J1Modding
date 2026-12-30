// FUN_00401fe0 at 00401fe0

void __cdecl FUN_00401fe0(HWND param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  undefined3 extraout_var;
  HWND pHVar3;
  uint uVar4;
  undefined3 extraout_var_00;
  uint bEnable;
  
  bVar1 = FUN_004010d0();
  DAT_0040f7c8 = CONCAT31(extraout_var,bVar1);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x403);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x3fe);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x3ff);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x3f7);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x3f6);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x408);
  EnableWindow(pHVar3,uVar4);
  uVar4 = DAT_0040f7c8 & param_2;
  pHVar3 = GetDlgItem(param_1,0x40a);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x3fc);
  EnableWindow(pHVar3,uVar4);
  uVar4 = -(uint)(DAT_0040f054 != 0) & param_2;
  pHVar3 = GetDlgItem(param_1,0x406);
  EnableWindow(pHVar3,uVar4);
  uVar4 = -(uint)(DAT_0040f054 != 0) & param_2;
  pHVar3 = GetDlgItem(param_1,0x400);
  EnableWindow(pHVar3,uVar4);
  uVar4 = -(uint)(DAT_0040f054 != 0) & param_2;
  pHVar3 = GetDlgItem(param_1,0x3fb);
  EnableWindow(pHVar3,uVar4);
  if ((DAT_0040f054 == 0) ||
     (bVar2 = FUN_004059d0(), uVar4 = param_2, CONCAT31(extraout_var_00,bVar2) == 0)) {
    uVar4 = 0;
  }
  pHVar3 = GetDlgItem(param_1,0x409);
  EnableWindow(pHVar3,uVar4);
  uVar4 = param_2;
  pHVar3 = GetDlgItem(param_1,0x407);
  EnableWindow(pHVar3,uVar4);
  bEnable = (uint)(param_2 == 0);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3fd);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3e9);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3ea);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3eb);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3ec);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3f4);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x3f5);
  EnableWindow(pHVar3,uVar4);
  uVar4 = bEnable;
  pHVar3 = GetDlgItem(param_1,0x401);
  EnableWindow(pHVar3,uVar4);
  pHVar3 = GetDlgItem(param_1,0x402);
  EnableWindow(pHVar3,bEnable);
  return;
}

