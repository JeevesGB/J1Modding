// FUN_005b2620 at 005b2620

void __fastcall FUN_005b2620(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

