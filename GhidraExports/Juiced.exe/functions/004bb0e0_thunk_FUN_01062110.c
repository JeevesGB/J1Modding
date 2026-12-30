// thunk_FUN_01062110 at 004bb0e0

uint thunk_FUN_01062110(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  uVar2 = 0;
  if (uVar1 != 0) {
    puVar3 = unaff_EDI + 4;
    do {
      if (*puVar3 == 0) {
        return unaff_EDI[uVar2 * 0x19 + 0xe];
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x19;
    } while (uVar2 < uVar1);
  }
  if (uVar1 != 0) {
    puVar3 = unaff_EDI + 4;
    uVar2 = 0;
    do {
      if (unaff_EDI[*puVar3 * 5 + 0x9d] != 0) {
        return unaff_EDI[uVar2 * 0x19 + 0xe];
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x19;
    } while (uVar2 < uVar1);
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    puVar3 = unaff_EDI + 4;
    do {
      if ((**(int **)(DAT_00727c20 + 0x6c) != 0) && (*puVar3 == (*(int **)(DAT_00727c20 + 0x6c))[2])
         ) {
        return unaff_EDI[uVar2 * 0x19 + 0xe];
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x19;
    } while (uVar2 < uVar1);
  }
  return unaff_EDI[0xe];
}

