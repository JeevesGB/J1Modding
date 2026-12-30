// FUN_005e3c07 at 005e3c07

void FUN_005e3c07(int param_1)

{
  int iVar1;
  
  iVar1 = 0x1000 - *(int *)(*(int *)(param_1 + 0x18) + 4);
  if (iVar1 != 0) {
    FUN_005e23a6(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),iVar1,&param_1);
  }
  return;
}

