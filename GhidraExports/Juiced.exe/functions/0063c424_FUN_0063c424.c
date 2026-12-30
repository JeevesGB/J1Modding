// FUN_0063c424 at 0063c424

int FUN_0063c424(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((int)param_2 < 0) {
    puVar5 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 4;
    *(undefined4 *)*piVar1 = 5;
    *(undefined4 *)(*piVar1 + 0x10) = 0;
    puVar5 = (undefined4 *)FUN_0063a839(param_2,1,1);
    if (puVar5 == (undefined4 *)0x0) {
      return -0x7789f794;
    }
  }
  if ((((((int *)puVar5[1])[4] != 0) && (puVar5[2] == -1)) || (iVar3 = *(int *)puVar5[1], iVar3 < 5)
      ) || (9 < iVar3)) {
    return -0x7789f794;
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    iVar3 = FUN_00635668(~(uint)puVar5,param_3);
    return iVar3;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + puVar5[5] * 4) + 0x40);
  iVar2 = *(int *)*puVar5;
  iVar4 = iVar2;
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 8) + iVar2 * 4);
  }
  if (param_3 != *(int *)(*(int *)(param_1 + 0x18) + 4 + iVar4 * 0x18)) {
    iVar3 = FUN_0062b82f(param_3,iVar2,iVar3);
    if (-1 < iVar3) {
      iVar3 = FUN_0062f0b9(puVar5);
      return iVar3;
    }
    return iVar3;
  }
  return 0;
}

