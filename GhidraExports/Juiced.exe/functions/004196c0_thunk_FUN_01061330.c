// thunk_FUN_01061330 at 004196c0

void thunk_FUN_01061330(void)

{
  uint *puVar1;
  byte *pbVar2;
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0xd4) != 0) {
    FUN_00534310();
  }
  *(undefined4 *)(unaff_EBX + 0xd8) = 1;
  puVar1 = (uint *)(*(int *)(unaff_EBX + 8) + 0xc0);
  *puVar1 = *puVar1 & 0xffffffef;
  pbVar2 = (byte *)(*(int *)(unaff_EBX + 0xf0) + 0x170);
  *pbVar2 = *pbVar2 & ~*(byte *)(unaff_EBX + 0xf4);
  return;
}

