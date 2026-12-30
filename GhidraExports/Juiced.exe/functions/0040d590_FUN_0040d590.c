// FUN_0040d590 at 0040d590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d590(void)

{
  int *piVar1;
  int iVar2;
  
  _DAT_0075dc94 = 1;
  DAT_0075dc7c = 0;
  DAT_0075dc80 = 0;
  DAT_0075dc84 = 0;
  iVar2 = FUN_004f96d0();
  if (iVar2 != 0) {
    iVar2 = FUN_004f96d0(DAT_0075dc88,&DAT_006edbb8,&DAT_0075dc90,0);
    if (iVar2 != 0) {
      iVar2 = FUN_004f96d0();
      if (iVar2 != 0) {
        iVar2 = *(int *)(SUB_0075dc74 + 0x14);
        DAT_0075dc80 = *(undefined4 *)(iVar2 + 8);
        if (*(int *)(iVar2 + 8) != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 4) + 8 + *(int *)(iVar2 + 8)
                          );
          *piVar1 = *piVar1 + 1;
        }
        FUN_0050fbb0();
        iVar2 = *(int *)(SUB_0075dc74 + 0x1c);
        DAT_0075dc7c = *(undefined4 *)(iVar2 + 8);
        if (*(int *)(iVar2 + 8) != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 4) + 8 + *(int *)(iVar2 + 8)
                          );
          *piVar1 = *piVar1 + 1;
        }
        FUN_0050fbb0();
        FUN_0050fbb0();
        (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x10))(&DAT_0075dc84);
        (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0xc))(DAT_0075dc90);
      }
    }
  }
  return;
}

