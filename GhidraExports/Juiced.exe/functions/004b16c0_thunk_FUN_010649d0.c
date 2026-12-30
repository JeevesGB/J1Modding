// thunk_FUN_010649d0 at 004b16c0

uint thunk_FUN_010649d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  uVar1 = *puVar3;
  uVar2 = 0;
  if (uVar1 != 0) {
    puVar3 = puVar3 + 5;
    do {
      if ((puVar3[-1] == *(uint *)(param_1 + 8)) && (*puVar3 == 0)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x19;
    } while (uVar2 < uVar1);
  }
  return 0;
}

