// thunk_FUN_01059190 at 004bddd0

void thunk_FUN_01059190(void)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  uint uVar4;
  int iVar5;
  
  puVar1 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  iVar5 = 0;
  *(undefined4 *)(unaff_EBX + 0x1c) = 0;
  *(undefined4 *)(unaff_EBX + 0x24) = 0;
  *(undefined4 *)(unaff_EBX + 0x2c) = 0;
  uVar4 = 0;
  if (*puVar1 != 0) {
    puVar3 = (undefined4 *)(unaff_EBX + 0x20);
    puVar2 = puVar1 + 5;
    do {
      if ((puVar2[-1] == 0) && (*puVar2 != 0)) {
        puVar3[-1] = puVar2[9];
        *puVar3 = 0;
        iVar5 = iVar5 + 1;
        puVar3 = puVar3 + 2;
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 0x19;
    } while (uVar4 < *puVar1);
  }
  *(int *)(unaff_EBX + 0x18) = iVar5;
  return;
}

