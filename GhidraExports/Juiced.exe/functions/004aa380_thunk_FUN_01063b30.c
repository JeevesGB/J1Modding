// thunk_FUN_01063b30 at 004aa380

void thunk_FUN_01063b30(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar5 = SUB_0075dc74;
  puVar1 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  uVar7 = 0;
  if (*puVar1 != 0) {
    puVar6 = puVar1 + 5;
    do {
      if (puVar6[-1] == 0) {
        iVar3 = *(int *)(iVar2 + 0x500 + *puVar6 * 4);
        iVar4 = *(int *)(*(int *)(iVar5 + 0x80) + 0x30);
        *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
        *(undefined4 *)(iVar3 + 0xbc) = 0;
        if (*(int *)(iVar4 + 0x340) == 0) {
          *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
        }
        FUN_004aa2f0();
      }
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x19;
    } while (uVar7 < *puVar1);
  }
  return;
}

