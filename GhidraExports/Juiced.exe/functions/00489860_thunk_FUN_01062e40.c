// thunk_FUN_01062e40 at 00489860

void thunk_FUN_01062e40(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  
  puVar1 = *(undefined4 **)(in_EAX + 4);
  if (puVar1 != *(undefined4 **)(in_EAX + 0xc)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 4;
    return;
  }
  FUN_00596120(puVar1,&param_1,1,1);
  return;
}

