// FUN_00520aa0 at 00520aa0

undefined4 FUN_00520aa0(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x20) == 0) {
    iVar1 = FUN_00519600("Material_Exposure");
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x1c) == 0)) ||
       (*(int *)(*(int *)(iVar1 + 0x1c) + 0x18) == 0)) {
      iVar1 = 0;
    }
    *(int *)(unaff_ESI + 0x20) = iVar1;
  }
  return *(undefined4 *)(unaff_ESI + 0x20);
}

