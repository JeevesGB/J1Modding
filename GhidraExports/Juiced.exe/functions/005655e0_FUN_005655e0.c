// FUN_005655e0 at 005655e0

void FUN_005655e0(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  int unaff_EDI;
  
  if (*(int *)(in_EAX + 0x290) - *(int *)(in_EAX + 0x28c) >> 4 != 0) {
    uVar2 = 0;
    piVar3 = *(int **)(in_EAX + 0x28c);
    while (*piVar3 != unaff_EDI) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 4;
      if ((uint)(*(int *)(in_EAX + 0x290) - *(int *)(in_EAX + 0x28c) >> 4) <= uVar2) {
        return;
      }
    }
    iVar1 = *(int *)(in_EAX + 0x290);
    piVar3 = *(int **)(in_EAX + 0x28c) + uVar2 * 4;
    *piVar3 = *(int *)(iVar1 + -0x10);
    piVar3[1] = *(int *)(iVar1 + -0xc);
    piVar3[2] = *(int *)(iVar1 + -8);
    piVar3[3] = *(int *)(iVar1 + -4);
    *(int *)(in_EAX + 0x290) = *(int *)(in_EAX + 0x290) + -0x10;
  }
  return;
}

