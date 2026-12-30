// FUN_00560b90 at 00560b90

undefined4 __fastcall FUN_00560b90(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_2 + 0x598);
  if (iVar2 == 0xf) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar2 + 1;
  }
  if (iVar3 == *(int *)(param_2 + 0x594)) {
    return 0;
  }
  puVar1 = (undefined4 *)(iVar2 * 0x10 + 0x494 + param_2);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  *(int *)(param_2 + 0x598) = iVar3;
  return 1;
}

