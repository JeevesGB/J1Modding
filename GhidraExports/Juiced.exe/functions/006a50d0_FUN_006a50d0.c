// FUN_006a50d0 at 006a50d0

void FUN_006a50d0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_1[0x57];
  if (param_2 != 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 4;
    (*(code *)*puVar2)(param_1);
  }
  iVar3 = param_1[0x3d];
  *(int *)(iVar1 + 0x30) = param_1[8];
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(int *)(iVar1 + 0x3c) = iVar3 << 1;
  return;
}

