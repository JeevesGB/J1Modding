// FUN_006a1e20 at 006a1e20

void FUN_006a1e20(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar3 = param_1;
  puVar4 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  iVar2 = param_1[0x2c];
  param_1[0x56] = (int)puVar4;
  *puVar4 = FUN_006a1dc0;
  if (iVar2 == 0) {
    if (param_2 != 0) {
      puVar4 = (undefined4 *)*param_1;
      puVar4[5] = 4;
      (*(code *)*puVar4)(param_1);
      return;
    }
    piVar6 = param_1 + 0xf;
    piVar1 = param_1 + 0x11;
    param_1 = (int *)0x0;
    if (0 < *piVar6) {
      piVar6 = (int *)(*piVar1 + 0x1c);
      puVar4 = puVar4 + 6;
      do {
        uVar5 = (**(code **)(piVar3[1] + 8))(piVar3,1,*piVar6 << 3,piVar6[-4] << 3);
        iVar2 = piVar3[0xf];
        *puVar4 = uVar5;
        param_1 = (int *)((int)param_1 + 1);
        puVar4 = puVar4 + 1;
        piVar6 = piVar6 + 0x15;
      } while ((int)param_1 < iVar2);
    }
  }
  return;
}

