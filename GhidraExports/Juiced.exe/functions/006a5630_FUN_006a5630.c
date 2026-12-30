// FUN_006a5630 at 006a5630

void FUN_006a5630(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 4;
    (*(code *)*puVar3)(param_1);
  }
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  iVar1 = *(int *)(param_1[0x5b] + 8);
  param_1[0x57] = (int)puVar3;
  *puVar3 = FUN_006a50d0;
  if (iVar1 == 0) {
    iVar1 = param_1[0xf];
    iVar2 = param_1[0x11];
    puVar3[1] = FUN_006a5120;
    param_2 = 0;
    if (0 < iVar1) {
      piVar5 = (int *)(iVar2 + 8);
      puVar3 = puVar3 + 2;
      do {
        uVar4 = (**(code **)(param_1[1] + 8))
                          (param_1,1,(piVar5[5] * param_1[0x3c] * 8) / *piVar5,param_1[0x3d]);
        iVar1 = param_1[0xf];
        *puVar3 = uVar4;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
        piVar5 = piVar5 + 0x15;
      } while (param_2 < iVar1);
    }
    return;
  }
  puVar3[1] = FUN_006a5300;
  FUN_006a5510(param_1);
  return;
}

