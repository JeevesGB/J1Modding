// FUN_005bfcd0 at 005bfcd0

undefined4 FUN_005bfcd0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0xc);
  if (puVar2 != *(undefined4 **)(unaff_EDI + 0x10)) {
    do {
      iVar1 = (**(code **)(*(int *)*puVar2 + 0x50))();
      if (iVar1 != -1) {
        param_1[1] = iVar1;
        *param_1 = (int)puVar2 - *(int *)(unaff_EDI + 0xc) >> 2;
        return 0;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(unaff_EDI + 0x10));
  }
  *param_1 = -1;
  param_1[1] = -1;
  return 6;
}

