// FUN_004c3760 at 004c3760

undefined4 __fastcall FUN_004c3760(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar3 + 0x13c);
  }
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  if ((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    **(undefined4 **)(SUB_0075dc74 + 0x7c) = 0;
    FUN_004a2240();
    iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x6c);
    iVar2 = *(int *)(iVar3 + 0x30);
    iVar3 = *(int *)(iVar3 + 4);
    *(undefined4 *)(iVar1 + 8) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      *(undefined4 *)(iVar1 + 0x80) = 1;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 1;
      *(undefined4 *)(iVar1 + 0x14) = 0xd;
    }
    FUN_004b17b0(1);
    *(undefined4 *)(iVar1 + 0x60) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x5f4) = 0;
    *(undefined4 *)(iVar3 + 0x600) = 0;
    *(undefined4 *)(iVar3 + 0x60c) = 1;
    *(undefined4 *)(iVar3 + 0x614) = 1;
    *(undefined4 *)(iVar2 + 0x264) = 1;
    FUN_004b84b0();
    return 1;
  }
  return 1;
}

