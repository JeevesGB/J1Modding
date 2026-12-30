// FUN_0069efd0 at 0069efd0

void FUN_0069efd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x1c);
  iVar1 = param_1[0x15];
  param_1[0x6d] = (int)puVar2;
  *puVar2 = FUN_0069ef50;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (iVar1 != 0) {
    iVar1 = param_1[0x4f];
    puVar2[4] = iVar1;
    if (param_2 != 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 4;
      (*(code *)*puVar2)(param_1);
      return;
    }
    uVar3 = (**(code **)(param_1[1] + 8))(param_1,1,param_1[0x1e] * param_1[0x1c],iVar1);
    puVar2[3] = uVar3;
  }
  return;
}

