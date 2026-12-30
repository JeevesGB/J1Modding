// FUN_005a9820 at 005a9820

void FUN_005a9820(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_EAX;
  
  uVar2 = param_1;
  if ((*(int *)(in_EAX + 0x70) - *(int *)(in_EAX + 0x6c) & 0xfffffffcU) == 0) {
    FUN_005a9870();
  }
  puVar1 = *(undefined4 **)(in_EAX + 0x70);
  if (puVar1 != *(undefined4 **)(in_EAX + 0x78)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar2;
    }
    *(int *)(in_EAX + 0x70) = *(int *)(in_EAX + 0x70) + 4;
    return;
  }
  FUN_00596120(puVar1,&param_1,1,1);
  return;
}

