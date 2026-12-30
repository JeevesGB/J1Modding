// FUN_004f30c0 at 004f30c0

void __fastcall FUN_004f30c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  
  puVar1 = *(undefined4 **)(in_EAX + 4);
  if (puVar1 != *(undefined4 **)(in_EAX + 0xc)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 4;
    return;
  }
  FUN_00596120(puVar1,param_1,1,1);
  return;
}

