// FUN_00487c50 at 00487c50

void FUN_00487c50(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x168);
  FUN_00407c80(*(float *)(iVar1 + 0x19c) * *(float *)(iVar1 + 0x19c) +
               *(float *)(iVar1 + 0x1a0) * *(float *)(iVar1 + 0x1a0) +
               *(float *)(iVar1 + 0x198) * *(float *)(iVar1 + 0x198));
  FUN_00406a96();
  return;
}

