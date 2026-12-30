// FUN_0056d560 at 0056d560

undefined4 * __thiscall FUN_0056d560(int param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = _malloc(0x18);
  if (in_EAX == 0) {
    in_EAX = 8;
  }
  *puVar1 = 0;
  puVar1[1] = in_EAX;
  puVar1[2] = param_1;
  puVar1[3] = in_EAX;
  puVar1[4] = param_2;
  if (in_EAX != 0) {
    pvVar2 = _malloc(param_1 * in_EAX);
    puVar1[5] = pvVar2;
    return puVar1;
  }
  puVar1[5] = 0;
  return puVar1;
}

