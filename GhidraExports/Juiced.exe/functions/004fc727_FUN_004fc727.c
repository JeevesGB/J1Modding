// FUN_004fc727 at 004fc727

undefined4 FUN_004fc727(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  char *unaff_EDI;
  undefined4 in_stack_00000014;
  
  if (unaff_EDI != (char *)0x0) {
    FUN_0059c000(&DAT_006f5f04,in_stack_00000014);
    piVar1 = (int *)(unaff_EBP + 8);
    iVar6 = (**(code **)**(undefined4 **)(unaff_EBP + 4))(*(undefined4 *)(unaff_EBP + 0xc),2,piVar1)
    ;
    if (iVar6 != 0) {
      do {
        cVar3 = *unaff_EDI;
        unaff_EDI = unaff_EDI + 1;
      } while (cVar3 != '\0');
      (**(code **)(*(int *)*piVar1 + 8))();
      iVar6 = *piVar1;
      iVar4 = *(int *)(*(int *)(iVar6 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar6);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar4 + 4 + iVar6);
      uVar5 = puVar2[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar2)(0);
          FUN_0059ade0();
          return 1;
        }
        (**(code **)*puVar2)(1);
      }
      FUN_0059ade0();
      return 1;
    }
  }
  return 0;
}

