// thunk_FUN_01068f90 at 004bf230

void thunk_FUN_01068f90(undefined4 param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + in_EAX * 100;
  *(undefined4 *)(iVar1 + 0x1c) = param_1;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return;
}

