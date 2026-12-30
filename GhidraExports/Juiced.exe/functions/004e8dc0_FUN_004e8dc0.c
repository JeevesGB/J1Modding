// FUN_004e8dc0 at 004e8dc0

void FUN_004e8dc0(void)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  
  iVar2 = SUB_0075dc74;
  DAT_0075dfcc = *(int *)(in_EAX + 4);
  fVar1 = (float)DAT_0075dfcc;
  *(float *)(*(int *)(SUB_0075dc74 + 100) + 100) = fVar1;
  *(float *)(*(int *)(iVar2 + 0x6c) + 0x60) = fVar1;
  return;
}

