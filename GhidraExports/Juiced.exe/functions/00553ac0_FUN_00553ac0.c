// FUN_00553ac0 at 00553ac0

undefined4 FUN_00553ac0(void)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  int unaff_ESI;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x98) - *(int *)(in_EAX + 0x94) >> 2 != 0) {
    piVar2 = *(int **)(in_EAX + 0x94);
    do {
      if (*piVar2 == unaff_ESI) {
        return 1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x98) - *(int *)(in_EAX + 0x94) >> 2));
  }
  return 0;
}

