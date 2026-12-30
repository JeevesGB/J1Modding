// FUN_00642740 at 00642740

void FUN_00642740(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = param_1;
  iVar1 = param_1[5];
  if (iVar1 != 0x65) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)(param_1);
  }
  if ((uint)piVar3[8] <= (uint)piVar3[0x3a]) {
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x14) = 0x7b;
    (**(code **)(iVar1 + 4))(piVar3,0xffffffff);
  }
  puVar2 = (undefined4 *)piVar3[2];
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = piVar3[8];
    puVar2[1] = piVar3[0x3a];
    puVar2[2] = iVar1;
    (*(code *)*puVar2)(piVar3);
  }
  if (*(int *)(piVar3[0x55] + 0xc) != 0) {
    (**(code **)(piVar3[0x55] + 4))(piVar3);
  }
  uVar4 = param_3;
  if ((uint)(piVar3[8] - piVar3[0x3a]) < param_3) {
    uVar4 = piVar3[8] - piVar3[0x3a];
  }
  param_1 = (int *)0x0;
  (**(code **)(piVar3[0x56] + 4))(piVar3,param_2,&param_1,uVar4);
  piVar3[0x3a] = piVar3[0x3a] + (int)param_1;
  return;
}

