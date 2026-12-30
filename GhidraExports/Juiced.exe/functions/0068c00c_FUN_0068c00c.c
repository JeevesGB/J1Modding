// FUN_0068c00c at 0068c00c

void __thiscall FUN_0068c00c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  do {
    do {
      iVar3 = param_3;
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + iVar3 * 4);
      param_3 = *(int *)(iVar2 + 0x38);
    } while (*(int *)(iVar2 + 0x38) != -1);
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    *(int *)(iVar2 + 0x74) = param_2;
    if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) &
        0x10) == 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        *(int *)(*(int *)(param_1 + 0x10) +
                (*(int *)(*(int *)(param_1 + 0xc) + param_2 * 4) +
                *(int *)(*(int *)(param_1 + 8) + param_2 * 4)) * 4) = iVar3;
      }
      piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_3 = *(int *)(iVar2 + 8);
  } while (*(int *)(iVar2 + 8) != -1);
  return;
}

