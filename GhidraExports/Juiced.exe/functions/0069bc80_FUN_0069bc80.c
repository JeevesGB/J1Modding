// FUN_0069bc80 at 0069bc80

void FUN_0069bc80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x1ac);
  iVar2 = *(int *)(unaff_ESI + 0x140);
  iVar4 = (*(code *)**(undefined4 **)(unaff_ESI + 4))();
  iVar6 = *(int *)(unaff_ESI + 0x24);
  *(int *)(iVar1 + 0x38) = iVar4;
  iVar3 = *(int *)(unaff_ESI + 0xdc);
  *(int *)(iVar1 + 0x3c) = iVar4 + iVar6 * 4;
  iVar4 = 0;
  if (0 < iVar6) {
    piVar7 = (int *)(iVar3 + 0xc);
    do {
      iVar5 = (piVar7[6] * *piVar7) / *(int *)(unaff_ESI + 0x140);
      iVar6 = (*(code *)**(undefined4 **)(unaff_ESI + 4))();
      iVar6 = iVar6 + iVar5 * 4;
      iVar3 = *(int *)(iVar1 + 0x3c);
      *(int *)(*(int *)(iVar1 + 0x38) + iVar4 * 4) = iVar6;
      *(int *)(iVar3 + iVar4 * 4) = iVar6 + (iVar2 + 4) * iVar5 * 4;
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 0x15;
    } while (iVar4 < *(int *)(unaff_ESI + 0x24));
  }
  return;
}

