// FUN_005f4efa at 005f4efa

void __thiscall FUN_005f4efa(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int extraout_ECX;
  
  puVar3 = (undefined4 *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * param_3 +
           *(int *)(param_1 + 0x20));
  puVar1 = puVar3 + *(int *)(param_1 + 0x68) * 2;
  for (; puVar3 < puVar1; puVar3 = puVar3 + 2) {
    *param_4 = *puVar3;
    uVar2 = puVar3[1];
    param_4[3] = 0x3f800000;
    param_4[1] = uVar2;
    param_4[2] = 0x3f800000;
    param_4 = param_4 + 4;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005ecafa(param_4 + *(int *)(param_1 + 0x68) * -4);
    param_1 = extraout_ECX;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(param_4 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

