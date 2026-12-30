// FUN_004ede10 at 004ede10

void FUN_004ede10(void)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  thunk_FUN_01069100();
  iVar1 = FUN_00554930();
  thunk_FUN_01062940(local_8,local_4);
  if ((iVar1 == 1) && (DAT_0075e020 != (int *)0x0)) {
    (**(code **)(*DAT_0075e020 + 0x14))(local_4);
  }
  return;
}

