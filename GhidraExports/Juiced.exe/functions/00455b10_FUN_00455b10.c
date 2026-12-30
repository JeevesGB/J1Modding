// FUN_00455b10 at 00455b10

undefined4 __thiscall FUN_00455b10(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  fVar3 = *(float *)(param_1 + 0xc) - 1.0;
  *(float *)(param_1 + 0xc) = fVar3;
  iVar4 = FUN_005a9fa0();
  iVar5 = SUB_0075dc74;
  if ((iVar4 != 0) && (fVar3 < 0.0)) {
    iVar4 = *(int *)(SUB_0075dc74 + 0x34);
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
      *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x80) + 0x60) + 0x3c0) = 0;
      iVar5 = *(int *)(iVar5 + 0x6c);
      if (*(int *)(iVar5 + 4) == 6) {
        piVar1 = (int *)(iVar5 + 8);
        *piVar1 = *piVar1 + 1;
      }
      FUN_004261d0(iVar4);
      FUN_004080d0(*(undefined4 *)(*(int *)**(undefined4 **)(iVar4 + 0xc) + 8),0);
      iVar5 = SUB_0075dc74;
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x98) = 0;
      if (*(int *)(iVar4 + 0x20) != 0) {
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
         (piVar1 = *(int **)(*(int *)(iVar5 + 0x50) + 0x1c), piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x20))(0);
      }
      iVar5 = *(int *)(iVar4 + 8);
      if (*(int *)(iVar5 + 0x18) != 0) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
        *(float *)(iVar5 + 0x20) = *(float *)(*(int *)(iVar5 + 8) + 0x18) - *(float *)(iVar5 + 0x1c)
        ;
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x10c) = 0x3f800000;
    }
    return 1;
  }
  return 1;
}

