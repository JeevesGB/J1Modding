// thunk_FUN_0106aab0 at 004b1700

uint thunk_FUN_0106aab0(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  uVar2 = 0;
  if (*puVar1 != 0) {
    puVar3 = puVar1 + 5;
    do {
      if ((puVar3[-1] == 0) && (*puVar3 == 0)) {
        return puVar1[uVar2 * 0x19 + 6];
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x19;
    } while (uVar2 < *puVar1);
  }
  return 0;
}

