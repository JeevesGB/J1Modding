// FUN_004e8667 at 004e8667

void FUN_004e8667(void)

{
  int iVar1;
  int in_EAX;
  bool in_ZF;
  bool bVar2;
  
  DAT_007181c4 = in_EAX;
  if ((in_ZF) || (DAT_0075df68 != 1)) {
    *(int *)(*(int *)(SUB_0075dc74 + 0x84) + 0x784) = in_EAX;
    return;
  }
  if (in_EAX == 1) {
    iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
    bVar2 = DAT_0075df6c == 0;
    *(undefined4 *)(iVar1 + 4) = 6;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(uint *)(iVar1 + 0xc) = (uint)bVar2 * 2 + 1;
    return;
  }
  if (in_EAX != 2) {
    if (in_EAX != 3) {
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 5;
      return;
    }
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 3;
    return;
  }
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) = 4;
  return;
}

