// FUN_00426cd0 at 00426cd0

void FUN_00426cd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar5 = SUB_0075dc74;
  iVar1 = *(int *)(SUB_0075dc74 + 0x34);
  if (*(int *)(iVar1 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x98) = 0;
    if (*(int *)(iVar1 + 0x20) != 0) {
      iVar2 = *(int *)(iVar5 + 0x48);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          (**(code **)(**(int **)(iVar2 + 8) + 0x28))(*(int *)(iVar2 + 0x10));
          iVar5 = SUB_0075dc74;
        }
      }
      iVar2 = *(int *)(iVar5 + 0x4c);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 8) != (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        (**(code **)(**(int **)(iVar2 + 8) + 0xb8))();
        iVar5 = SUB_0075dc74;
      }
    }
    if ((*(int *)(iVar5 + 0x50) != 0) &&
       (piVar3 = *(int **)(*(int *)(iVar5 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x20))(0);
      iVar5 = SUB_0075dc74;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(float *)(iVar2 + 0x20) = *(float *)(*(int *)(iVar2 + 8) + 0x18) - *(float *)(iVar2 + 0x1c);
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  *(undefined4 *)(unaff_EBX + 0x30) = 0x3f800000;
  uVar4 = (uint)(*(int *)(unaff_EBX + 0x7c) == 0);
  *(uint *)(unaff_EBX + 0x7c) = uVar4;
  if (uVar4 != 0) {
    iVar1 = *(int *)(*(int *)**(undefined4 **)(*(int *)(iVar5 + 0x34) + 0xc) + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0xa4) = 1;
    *(undefined4 *)(iVar1 + 0xb0) = 1;
    *(undefined4 *)(iVar1 + 0x164) = 0;
    *(undefined4 *)(iVar1 + 0xf4) = 0;
    FUN_00406300(0x3ca3d70a);
    *(undefined4 *)(unaff_EBX + 0x80) = unaff_retaddr;
  }
  return;
}

