// FUN_00560be0 at 00560be0

undefined4 __fastcall FUN_00560be0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_2 + 0x594) == *(int *)(param_2 + 0x598)) {
    return 0;
  }
  puVar1 = (undefined4 *)(*(int *)(param_2 + 0x594) * 0x10 + 0x494 + param_2);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  if (*(int *)(param_2 + 0x594) == 0xf) {
    *(undefined4 *)(param_2 + 0x594) = 0;
    return 1;
  }
  *(int *)(param_2 + 0x594) = *(int *)(param_2 + 0x594) + 1;
  return 1;
}

