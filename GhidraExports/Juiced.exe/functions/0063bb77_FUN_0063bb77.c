// FUN_0063bb77 at 0063bb77

int FUN_0063bb77(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((int)param_2 < 0) {
    puVar3 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 2;
    *(undefined4 *)*piVar1 = 3;
    *(uint *)(*piVar1 + 0x10) = param_4;
    *(undefined4 *)(*piVar1 + 0x14) = 4;
    *(undefined4 *)(*piVar1 + 0x18) = 4;
    puVar3 = (undefined4 *)FUN_0063a839(param_2,1,1);
    if (puVar3 == (undefined4 *)0x0) {
      return -0x7789f794;
    }
  }
  iVar2 = puVar3[1];
  if (((*(int *)(iVar2 + 4) != 2) || (*(uint *)(iVar2 + 0x10) < param_4)) || (puVar3[2] != -1)) {
    return -0x7789f794;
  }
  if (*(int *)(param_1 + 0x3c) == 3) {
    iVar2 = FUN_006353cc(~(uint)puVar3,param_3,param_4);
    return iVar2;
  }
  iVar2 = FUN_0062ba02(iVar2,*puVar3,param_3,param_4);
  if (-1 < iVar2) {
    iVar2 = FUN_0062f0b9(puVar3);
    return iVar2;
  }
  return iVar2;
}

