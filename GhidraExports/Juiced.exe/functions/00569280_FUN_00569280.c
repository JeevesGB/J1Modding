// FUN_00569280 at 00569280

undefined4 __fastcall FUN_00569280(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  
  if ((unaff_EBX != (int *)0x0) && (iVar2 = *unaff_EBX, iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x108) == 0) {
      if (*(int *)(iVar2 + 500) == 4) {
        FUN_00579ca0();
        return 2;
      }
      iVar1 = FUN_005769c0();
      if (((iVar1 != 0) &&
          (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1, *(int *)(iVar2 + 0x100) == 0))
         && (*(int *)(param_1 + 0x14) < 1)) {
        _free(*(void **)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
        iVar2 = FUN_00576be0();
        if (iVar2 != 0) {
          FUN_0057e120(param_1);
        }
      }
    }
    return 0;
  }
  return 2;
}

