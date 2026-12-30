// thunk_FUN_0105dbe0 at 004b4c70

void thunk_FUN_0105dbe0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar2 = 0;
  if (*(int *)(unaff_EBX + 0x4fac) != 1 && -1 < *(int *)(unaff_EBX + 0x4fac) + -1) {
    do {
      iVar1 = unaff_EBX + iVar2 * 0x40;
      if (*(int *)(iVar1 + 0x2804) < *(int *)(iVar1 + 0x2844)) {
        puVar4 = (undefined4 *)(iVar1 + 0x27ec);
        puVar5 = auStack_40;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = (undefined4 *)(iVar1 + 0x282c);
        puVar5 = (undefined4 *)(iVar1 + 0x27ec);
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar4 = auStack_40;
        puVar5 = (undefined4 *)(iVar1 + 0x282c);
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar2 = -1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_EBX + 0x4fac) + -1);
  }
  iVar2 = 0;
  if (0 < *(int *)(unaff_EBX + 0x4fac)) {
    piVar3 = (int *)(unaff_EBX + 0x27ec);
    do {
      *piVar3 = iVar2;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x10;
    } while (iVar2 < *(int *)(unaff_EBX + 0x4fac));
  }
  return;
}

