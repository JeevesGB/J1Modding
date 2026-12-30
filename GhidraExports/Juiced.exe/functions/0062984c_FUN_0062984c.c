// FUN_0062984c at 0062984c

int FUN_0062984c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x3c) == 4) {
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x38) + 8);
      *piVar1 = *piVar1 + -1;
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc) = 0;
    }
    iVar3 = (uint)*(ushort *)(param_1 + 0x42) * 0xb4 + *(int *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    if ((*(byte *)(param_1 + 0x118) & 8) != 0) {
      if (*(int *)(iVar3 + 0x88) == 0) {
        iVar2 = 0;
      }
      else {
        piVar1 = *(int **)(iVar3 + 0x88);
        iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
      }
      if (-1 < iVar2) {
        if ((*(byte *)(param_1 + 0x118) & 0x20) != 0) {
          if (*(int *)(iVar3 + 0x90) == 0) {
            iVar2 = 0;
          }
          else {
            piVar1 = *(int **)(iVar3 + 0x90);
            iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
          }
          if (iVar2 < 0) {
            return iVar2;
          }
          if (*(int *)(iVar3 + 0x8c) == 0) {
            iVar2 = 0;
          }
          else {
            piVar1 = *(int **)(iVar3 + 0x8c);
            iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
          }
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if ((*(byte *)(param_1 + 0x118) & 0x10) != 0) {
          if (*(int *)(iVar3 + 0x98) == 0) {
            iVar2 = 0;
          }
          else {
            piVar1 = *(int **)(iVar3 + 0x98);
            iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
          }
          if (-1 < iVar2) {
            if (*(int *)(iVar3 + 0x94) == 0) {
              iVar2 = 0;
            }
            else {
              piVar1 = *(int **)(iVar3 + 0x94);
              iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
            }
          }
        }
      }
    }
  }
  else {
    iVar2 = -0x7fffbffb;
  }
  return iVar2;
}

