// FUN_0043f7a0 at 0043f7a0

undefined4 FUN_0043f7a0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int unaff_EBP;
  
  iVar2 = *(int *)(param_1 + 0x88);
  DAT_0075e0e8 = 2;
  iVar5 = FUN_005af7a0();
  iVar4 = DAT_0075dcdc;
  if (DAT_00766d54 != 0) {
    iVar3 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar6 = "colourmenu";
      *(undefined4 *)(iVar3 + 0xbc) = 7;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar3 + -0x6efaec] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    thunk_FUN_010609f0();
  }
  *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 0x3c) =
       **(undefined4 **)
         (*(int *)(*(int *)(SUB_0075dc74 + 0x54) + 0x60) + (int)ROUND(*(float *)(iVar5 + 0x24)) * 4)
  ;
  *(undefined4 *)(*(int *)(iVar4 + 0x8c) + 0x40) = 1;
  FUN_0048c0a0();
  if (iVar2 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (*(int *)(*(int *)(unaff_EBP + 0xc) + 0x13c) == *(int *)(unaff_EBP + 0x10)) {
      FUN_00429e20();
      FUN_005a7f40(1);
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar6 = "buymod";
      *(undefined4 *)(iVar2 + 0xbc) = 5;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar2 + -0x6efadc] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar6 = "colourmenu";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar2 + -0x6efaec] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    FUN_0048c190();
    thunk_FUN_0105aec0(*(undefined4 *)(unaff_EBP + 0x10));
    return 1;
  }
  return 1;
}

