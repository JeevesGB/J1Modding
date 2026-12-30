// thunk_FUN_0105a540 at 004be930

void thunk_FUN_0105a540(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar5 = 0;
  if (*(int *)(unaff_EDI + 0x18) != 1 && -1 < *(int *)(unaff_EDI + 0x18) + -1) {
    do {
      puVar1 = (undefined4 *)(unaff_EDI + 0x1c + iVar5 * 8);
      puVar2 = (undefined4 *)(unaff_EDI + 0x24 + iVar5 * 8);
      if (*(int *)(*(int *)(*(int *)(unaff_EDI + 0x24 + iVar5 * 8) + 0x494) + 0x104) <
          *(int *)(*(int *)(*(int *)(unaff_EDI + 0x1c + iVar5 * 8) + 0x494) + 0x104)) {
        uVar3 = *puVar1;
        uVar4 = puVar1[1];
        *puVar1 = *puVar2;
        *puVar2 = uVar3;
        puVar1[1] = puVar2[1];
        puVar2[1] = uVar4;
        iVar5 = -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_EDI + 0x18) + -1);
  }
  return;
}

