// FUN_00640460 at 00640460

int FUN_00640460(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = param_1;
  iVar1 = param_1[5];
  if (iVar1 != 0xcd) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
  uVar3 = piVar4[0x1d];
  if (uVar3 <= (uint)piVar4[0x23]) {
    iVar1 = *piVar4;
    *(undefined4 *)(iVar1 + 0x14) = 0x7b;
    (**(code **)(iVar1 + 4))(piVar4,0xffffffff);
    return 0;
  }
  puVar2 = (undefined4 *)piVar4[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = piVar4[0x23];
    puVar2[2] = uVar3;
    (*(code *)*puVar2)(piVar4);
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar4[0x6b] + 4))(piVar4,param_2,&param_1,param_3);
  piVar4[0x23] = piVar4[0x23] + (int)param_1;
  return (int)param_1;
}

