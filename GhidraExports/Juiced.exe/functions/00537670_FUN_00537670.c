// FUN_00537670 at 00537670

void __fastcall FUN_00537670(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  
  puVar1 = *(undefined4 **)(in_EAX + 4);
  if (puVar1 != *(undefined4 **)(in_EAX + 0xc)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      puVar1[7] = param_1[7];
      puVar1[8] = param_1[8];
      puVar1[9] = param_1[9];
    }
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 0x28;
    return;
  }
  FUN_00537810(puVar1,param_1,1,1);
  return;
}

