// FUN_00d9f6d0 at 00d9f6d0

undefined4 __thiscall FUN_00d9f6d0(undefined4 param_1,int *param_2,uint *param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_14;
  
  if (((param_2 == (int *)0x0) || (param_3 == (uint *)0x0)) || (*param_3 < 4)) {
    uVar2 = 0;
  }
  else {
    uVar3 = *param_2 * 5 + 4;
    if ((int)*param_3 < (int)uVar3) {
      uVar2 = 0;
    }
    else {
      *param_3 = uVar3;
      FUN_00d9ca10(param_1);
      for (local_14 = 0; local_14 < *param_2; local_14 = local_14 + 1) {
        iVar4 = FUN_00d9c000(0);
        if (iVar4 == 0) {
          return 0;
        }
        cVar1 = FUN_00d9f690((int)param_2 + local_14 * 5 + 4,5);
        if (cVar1 == '\0') {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

