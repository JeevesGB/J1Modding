// FUN_0064902f at 0064902f

bool __thiscall FUN_0064902f(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0064838d(param_2);
  if (((iVar1 != 0) && (iVar1 = FUN_00648546(), iVar1 != 0)) &&
     (*(int *)(param_2 + 0x30) == *(int *)(param_1 + 0x30))) {
    return *(int *)(param_2 + 0x34) == *(int *)(param_1 + 0x34);
  }
  return false;
}

