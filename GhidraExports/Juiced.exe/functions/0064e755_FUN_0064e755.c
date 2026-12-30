// FUN_0064e755 at 0064e755

int __thiscall FUN_0064e755(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 + (param_4 + param_3 * 4) * 4);
  if (*piVar1 == -1) {
    iVar3 = param_5 * 4;
    iVar2 = *(int *)(iVar3 + *(int *)(param_1 + 0x14));
    if (*(int *)(iVar2 + 0xc) == -1) {
      *(int *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14)) + 0xc) = param_3;
      *(int *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14)) + 0x10) = param_4;
    }
    else {
      param_5 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x78),param_3,param_4,
                             *(undefined8 *)(iVar2 + 0x20));
    }
    *piVar1 = param_5;
  }
  return *piVar1;
}

