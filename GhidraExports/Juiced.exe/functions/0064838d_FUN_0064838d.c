// FUN_0064838d at 0064838d

bool __thiscall FUN_0064838d(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_2 != 0) {
    bVar1 = *(int *)(param_2 + 4) == *(int *)(param_1 + 4);
  }
  return bVar1;
}

