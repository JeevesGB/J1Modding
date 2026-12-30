// FUN_0068c0ea at 0068c0ea

void __thiscall FUN_0068c0ea(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_3 - param_2 >> 1;
  if (uVar4 != 0) {
    param_2 = param_2 << 2;
    iVar3 = param_3 * 4;
    param_3 = uVar4;
    do {
      iVar3 = iVar3 + -4;
      puVar1 = (undefined4 *)(param_2 + *(int *)(param_1 + 0x3c));
      uVar2 = *puVar1;
      *puVar1 = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x3c));
      *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x3c)) = uVar2;
      param_2 = param_2 + 4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

