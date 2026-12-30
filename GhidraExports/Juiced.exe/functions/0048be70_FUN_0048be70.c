// FUN_0048be70 at 0048be70

void __fastcall FUN_0048be70(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_EAX;
  int *piVar3;
  undefined4 *local_4;
  
  if (*in_EAX == 0) {
    (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))
              (**(int **)(param_1 + 0x8c) + 0x19c,&local_4);
    FUN_0048bcf0(param_1);
  }
  else {
    piVar3 = (int *)FUN_0048f370(&local_4,param_1);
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
    if (local_4 != (undefined4 *)0x0) {
      local_4[1] = local_4[1] + -1;
      uVar2 = local_4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*local_4)(0);
          return;
        }
        (**(code **)*local_4)(1);
        return;
      }
    }
  }
  return;
}

