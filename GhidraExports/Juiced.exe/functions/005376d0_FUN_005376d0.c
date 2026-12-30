// FUN_005376d0 at 005376d0

void __fastcall FUN_005376d0(undefined4 *param_1)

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
      puVar1[8] = param_1[8];
      puVar1[9] = param_1[9];
      puVar1[10] = param_1[10];
    }
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 0x2c;
    return;
  }
  FUN_00537920(puVar1,param_1,1,1);
  return;
}

