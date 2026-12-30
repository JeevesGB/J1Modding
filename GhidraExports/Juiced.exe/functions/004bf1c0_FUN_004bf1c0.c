// FUN_004bf1c0 at 004bf1c0

void FUN_004bf1c0(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  
  iVar3 = SUB_0075dc74;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + in_EAX * 100;
  fVar2 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) + *(float *)(iVar1 + 0x20);
  *(float *)(iVar1 + 0x20) = fVar2;
  if ((*(int *)(iVar1 + 0x1c) != 1) && (*(int *)(iVar1 + 0x1c) != 2)) {
    return;
  }
  if (fVar2 < 10.0) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(iVar3 + 0x80) + 0x30) + 0x48 + in_EAX * 100;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  return;
}

