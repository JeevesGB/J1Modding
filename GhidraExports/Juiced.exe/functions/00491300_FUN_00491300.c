// FUN_00491300 at 00491300

void FUN_00491300(int param_1)

{
  int unaff_EBX;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(unaff_EBX + 0x60);
    iVar1 = 2;
    do {
      if (*(int *)((int)puVar2 + *(int *)(unaff_EBX + 8) + (-0x4c - unaff_EBX)) != 0) {
        (**(code **)(*(int *)*puVar2 + 0xc))(0,0x3f800000);
      }
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

