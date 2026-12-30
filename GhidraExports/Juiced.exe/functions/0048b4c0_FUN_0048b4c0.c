// FUN_0048b4c0 at 0048b4c0

void __fastcall FUN_0048b4c0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_EAX;
  int *piVar3;
  
  if (*param_2 == 0) {
    FUN_0048a820(param_3,in_EAX,param_4);
    thunk_FUN_0105fb20();
    FUN_0048b0a0(param_3);
    FUN_0048b2f0(param_3);
    FUN_0048b760(param_3,10,"DRIVER");
  }
  else {
    piVar3 = (int *)FUN_0048f1b0(&param_4,param_3,param_1,in_EAX);
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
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
    if (param_4 != (undefined4 *)0x0) {
      param_4[1] = param_4[1] + -1;
      uVar2 = param_4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*param_4)(0);
          return;
        }
        (**(code **)*param_4)(1);
        return;
      }
    }
  }
  return;
}

