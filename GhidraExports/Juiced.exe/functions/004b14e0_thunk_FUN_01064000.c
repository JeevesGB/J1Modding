// thunk_FUN_01064000 at 004b14e0

int thunk_FUN_01064000(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x168) + 200);
  return *(int *)(iVar1 + 0x130) - *(int *)(iVar1 + 300) >> 2;
}

