// FUN_005696d0 at 005696d0

undefined4 FUN_005696d0(int param_1,int param_2)

{
  int *unaff_ESI;
  int iVar1;
  
  if ((unaff_ESI != (int *)0x0) && (iVar1 = *unaff_ESI, iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x108) != 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 500) != 4) {
      if (param_1 < 0) {
        FUN_00579ca0();
        return 2;
      }
      if ((0 < param_1) && (param_2 == 0)) {
        FUN_00579ca0();
        return 2;
      }
      FUN_00573000();
      FUN_00573000();
      FUN_00573030();
      FUN_00573000();
      iVar1 = 0;
      if (0 < param_1) {
        do {
          FUN_00573030();
          if (iVar1 < param_1 + -1) {
            FUN_00573000();
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_1);
      }
      FUN_00572f60();
      return 0;
    }
    FUN_00579ca0();
  }
  return 2;
}

