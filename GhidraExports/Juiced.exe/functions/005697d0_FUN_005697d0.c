// FUN_005697d0 at 005697d0

undefined4 FUN_005697d0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  if ((unaff_ESI != (int *)0x0) && (iVar1 = *unaff_ESI, iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x108) != 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 500) != 4) {
      FUN_00573000();
      FUN_00573000();
      FUN_00573030();
      FUN_00573000();
      FUN_00573030();
      FUN_00573000();
      FUN_00573030();
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        FUN_00573000();
        FUN_00573000();
      }
      FUN_00573000();
      return 0;
    }
    FUN_00579ca0();
  }
  return 2;
}

