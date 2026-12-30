// FUN_00618422 at 00618422

int FUN_00618422(uint param_1)

{
  int iVar1;
  
  if (((param_1 & 0x7fffffff) == param_1) || (*(int *)~param_1 != 1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((int *)~param_1)[1];
  }
  return iVar1;
}

