// FUN_00468620 at 00468620

undefined4 __fastcall FUN_00468620(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar3 = *(int *)(SUB_0075dc74 + 0x80);
    iVar1 = *(int *)(iVar3 + 0x30);
    iVar2 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 0x6c);
    FUN_004a2240();
    *(undefined4 *)(iVar3 + 8) = 1;
    if (*(int *)(iVar3 + 0x18) == 0) {
      *(undefined4 *)(iVar3 + 0x80) = 1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 3;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0xd;
    }
    FUN_004b17b0(1);
    *(undefined4 *)(iVar3 + 0x60) = 1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x5f4) = 0;
    *(undefined4 *)(iVar2 + 0x600) = 0;
    *(undefined4 *)(iVar2 + 0x60c) = 1;
    *(undefined4 *)(iVar2 + 0x614) = 1;
    *(undefined4 *)(iVar1 + 0x264) = 1;
    FUN_004b84b0();
    return 1;
  }
  return 1;
}

