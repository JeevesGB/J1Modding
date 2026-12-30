// FUN_004699e6 at 004699e6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004699e6(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 in_stack_00000014;
  int in_stack_00000030;
  
  iVar2 = FUN_005a9910();
  if (((iVar2 != 0) && (iVar2 = FUN_005af7a0(), unaff_ESI = in_stack_00000030, iVar2 != 0)) &&
     (iVar2 = FUN_00424210(), unaff_ESI = in_stack_00000030, *(int *)(unaff_EBP + 0x44) != iVar2)) {
    uVar3 = FUN_00424210();
    iVar2 = SUB_0075dc74;
    *(undefined4 *)(unaff_EBP + 0x44) = uVar3;
    in_stack_00000014 = 0;
    iVar2 = (**(code **)(**(int **)(iVar2 + 0xa0) + 4))(&stack0x00000014);
    unaff_ESI = in_stack_00000030;
    if (iVar2 != 0) {
      FUN_0046c6f0();
      thunk_FUN_01061b70();
      unaff_EDI = 1;
      unaff_ESI = in_stack_00000030;
    }
  }
  iVar2 = *(int *)(unaff_EBX + 0x88);
  if (iVar2 == 5) {
    if ((((*(int *)(unaff_EBP + 0x30) != 0) && (*(int *)(unaff_EBP + 0x2c) == 0)) &&
        (unaff_ESI == 0)) &&
       ((iVar2 = FUN_005a9910(), iVar2 != 0 && (iVar2 = FUN_005af7a0(), iVar2 != 0)))) {
      _DAT_00767040 = FUN_00424210();
      _DAT_00766fc0 = 1;
LAB_00469b0b:
      FUN_005a86c0("CLICK",0x3f800000);
      return 1;
    }
  }
  else if (iVar2 == 6) {
    if (((*(int *)(unaff_EBP + 0x30) != 0) && (*(int *)(unaff_EBP + 0x2c) == 0)) &&
       ((unaff_ESI == 0 &&
        ((iVar2 = FUN_005a9910(), iVar2 != 0 && (iVar2 = FUN_005af7a0(), iVar2 != 0)))))) {
      _DAT_00767040 = FUN_00424210();
      _DAT_00766fc8 = 1;
      goto LAB_00469b0b;
    }
  }
  else if (((iVar2 == 0xc) && (*(int *)(unaff_EBP + 0x2c) == 0)) && (unaff_ESI == 0)) {
    FUN_005a86c0("CLICK");
    iVar2 = *(int *)(unaff_EBX + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "extras";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f1858] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    *(undefined4 *)(unaff_EBP + 0x34) = 1;
    unaff_EDI = 1;
  }
  return unaff_EDI;
}

