// FUN_00408cc0 at 00408cc0

void FUN_00408cc0(void)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  byte bVar3;
  uint uVar4;
  
  iVar2 = *(int *)(SUB_0075dc74 + 100);
  if (0x7f < in_EAX) {
    _puts("bitset");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  iVar1 = (in_EAX >> 5) * 4 + 0x25c;
  bVar3 = (byte)in_EAX & 0x1f;
  uVar4 = 1 << bVar3;
  if ((*(uint *)(iVar1 + iVar2) & 1 << bVar3) == 0) {
    *(uint *)(iVar1 + iVar2) = *(uint *)(iVar1 + iVar2) | uVar4;
    return;
  }
  *(uint *)(iVar1 + iVar2) = *(uint *)(iVar1 + iVar2) & ~uVar4;
  return;
}

