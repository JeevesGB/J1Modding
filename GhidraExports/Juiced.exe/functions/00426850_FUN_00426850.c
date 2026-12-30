// FUN_00426850 at 00426850

void FUN_00426850(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  
  puVar3 = *(undefined1 **)(SUB_0075dc74 + 0x6c);
  if (*(int *)(puVar3 + 4) != 3) {
    *(undefined4 *)(puVar3 + 0x68) = 0;
    *(undefined4 *)(unaff_EDI + 0x78) = 0;
    *(int *)(unaff_EDI + 0x54) =
         *(int *)(*(int *)(unaff_EDI + 0x848) + 0xc) - *(int *)(*(int *)(unaff_EDI + 0x848) + 8) >>
         2;
    *(undefined1 *)(unaff_EDI + 0x815) = *puVar3;
    uVar1 = puVar3[4];
    *(undefined1 *)(unaff_EDI + 0x814) = *(undefined1 *)(unaff_EDI + 0x54);
    *(undefined1 *)(unaff_EDI + 0x816) = uVar1;
    pcVar4 = puVar3 + 0x10;
    *(undefined4 *)(unaff_EDI + 0x81c) = *(undefined4 *)(puVar3 + 0x50);
    iVar7 = (unaff_EDI + 0x7cc) - (int)pcVar4;
    do {
      cVar2 = *pcVar4;
      pcVar4[iVar7] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    pcVar4 = puVar3 + 0x30;
    iVar7 = (unaff_EDI + 0x7ec) - (int)pcVar4;
    do {
      cVar2 = *pcVar4;
      pcVar4[iVar7] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    *(undefined4 *)(unaff_EDI + 0x80c) = *(undefined4 *)(puVar3 + 0x6c);
    *(undefined4 *)(unaff_EDI + 0x810) = *(undefined4 *)(puVar3 + 0x70);
    *(undefined4 *)(unaff_EDI + 0x7c4) = 0;
    *(undefined4 *)(unaff_EDI + 0x7bc) = 0;
    *(undefined4 *)(unaff_EDI + 0x7c0) = 0;
    FUN_004fb220();
    (**(code **)(**(int **)(unaff_EDI + 0x82c) + 0x10))(0);
    uVar6 = 0;
    if (*(int *)(unaff_EDI + 0x54) != 0) {
      do {
        FUN_0048d9a0();
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(unaff_EDI + 0x54));
    }
    uVar5 = (**(code **)(**(int **)(unaff_EDI + 0x82c) + 0x20))();
    *(undefined4 *)(unaff_EDI + 0x830) = uVar5;
    *(undefined4 *)(unaff_EDI + 0x818) = uVar5;
  }
  return;
}

