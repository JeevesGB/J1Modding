// FUN_0048b760 at 0048b760

void FUN_0048b760(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *in_EAX;
  int *piVar4;
  bool bVar5;
  
  iVar3 = param_2;
  if (*in_EAX == 0) {
    bVar5 = param_2 == 9;
    param_2 = 0;
    if (bVar5) {
      FUN_0050fbb0();
    }
    puVar1 = param_1;
    FUN_0048b5b0(&param_2);
    FUN_0048b630(puVar1,&param_2);
    if (iVar3 == 9) {
      FUN_0050fbb0();
    }
  }
  else {
    piVar4 = (int *)FUN_0048f280(&param_1,param_1,param_2,param_3);
    puVar1 = (undefined4 *)*piVar4;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    param_3 = puVar1;
    thunk_FUN_0105eeb0();
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + -1;
      uVar2 = param_1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*param_1)(0);
          return;
        }
        (**(code **)*param_1)(1);
        return;
      }
    }
  }
  return;
}

