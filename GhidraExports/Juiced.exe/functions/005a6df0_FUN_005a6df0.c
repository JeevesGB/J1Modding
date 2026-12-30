// FUN_005a6df0 at 005a6df0

/* WARNING: Removing unreachable block (ram,0x005a6e4e) */

undefined4 FUN_005a6df0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_EDI;
  
  if (((param_2 == 0) && ((in_EAX[1] - *in_EAX & 0xfffffffcU) != 0)) &&
     (*(int *)(*(int *)*in_EAX + 0xa0) != 0)) {
    uVar1 = FUN_005a8d80();
    iVar2 = FUN_005cbe06(uVar1);
    if (iVar2 == 0) {
      return 1;
    }
  }
  iVar2 = *in_EAX;
  if (iVar2 != in_EAX[1]) {
    do {
      FUN_005a6bb0();
      iVar2 = iVar2 + 4;
    } while (iVar2 != in_EAX[1]);
  }
  in_EAX[1] = *in_EAX;
  iVar2 = in_EAX[0xc];
  if (iVar2 != 0) {
    if (*(int **)(iVar2 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0xa0) + 0xc))(iVar2);
    }
    FUN_005a6bb0();
    in_EAX[0xc] = 0;
  }
  FUN_005a6c10(unaff_EDI,param_1);
  return 1;
}

