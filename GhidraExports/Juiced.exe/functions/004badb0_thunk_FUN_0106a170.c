// thunk_FUN_0106a170 at 004badb0

uint thunk_FUN_0106a170(void)

{
  uint uVar1;
  uint *puVar2;
  uint *unaff_ESI;
  
  uVar1 = 0;
  if (*unaff_ESI != 0) {
    puVar2 = unaff_ESI + 4;
    do {
      if ((puVar2[1] == 0) && (*puVar2 == 0)) {
        return unaff_ESI[uVar1 * 0x19 + 0xe];
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x19;
    } while (uVar1 < *unaff_ESI);
  }
  return 0;
}

