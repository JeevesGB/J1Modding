// FUN_0057f2a0 at 0057f2a0

int FUN_0057f2a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x58);
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x2c) + 0x10))(*(int **)(iVar1 + 0x2c),0,&param_1);
  if (iVar3 < 0) {
    if (*(code **)(iVar2 + 0x4c) != (code *)0x0) {
      (**(code **)(iVar2 + 0x4c))(iVar2);
      (**(code **)(iVar2 + 0x18))(iVar2);
    }
    return 0;
  }
  return (int)(((ulonglong)((*(uint *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x34)) + unaff_EDI) %
               (ulonglong)*(uint *)(iVar1 + 0x30)) / (ulonglong)DAT_007a32e8) * DAT_007a32ec;
}

