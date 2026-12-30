// FUN_004025d0 at 004025d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004025d0(HWND param_1)

{
  uint uVar1;
  HWND pHVar2;
  UINT UVar3;
  LPARAM LVar4;
  
  uVar1 = (uint)(DAT_0040f044 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x406);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  uVar1 = (uint)(DAT_0040f048 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x400);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  uVar1 = (uint)(DAT_0040f04c != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3fb);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  uVar1 = (uint)(DAT_0040f050 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x409);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)((DAT_0040f7c8 & _DAT_0040f7cc) != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x40a);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  uVar1 = (uint)(DAT_0040f054 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3fc);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  LVar4 = 0;
  uVar1 = (uint)(DAT_0040f7f0 != 0);
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x3ec);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  uVar1 = (uint)(DAT_0040f7f4 != 0);
  LVar4 = 0;
  UVar3 = 0xf1;
  pHVar2 = GetDlgItem(param_1,0x407);
  SendMessageA(pHVar2,UVar3,uVar1,LVar4);
  FUN_00401fe0(param_1,(uint)(DAT_0040f7e4 != 0));
  return;
}

