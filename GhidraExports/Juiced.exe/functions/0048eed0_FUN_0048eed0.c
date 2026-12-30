// FUN_0048eed0 at 0048eed0

void FUN_0048eed0(float param_1)

{
  int iVar1;
  int in_EAX;
  
  *(float *)(in_EAX + 0xa8) = param_1 + *(float *)(in_EAX + 0xa8);
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  *(int *)(iVar1 + 0x4e8) = (int)ROUND((float)*(int *)(iVar1 + 0x4e8) + param_1);
  return;
}

