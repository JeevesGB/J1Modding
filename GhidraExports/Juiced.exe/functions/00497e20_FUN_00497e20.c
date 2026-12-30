// FUN_00497e20 at 00497e20

undefined4 FUN_00497e20(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int in_EAX;
  uint uVar6;
  int unaff_EDI;
  
  if (in_EAX != 0) {
    piVar1 = *(int **)(in_EAX + 8);
    uVar6 = 0;
    if (*(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(unaff_EDI + 8) + uVar6 * 4);
        piVar3 = *(int **)(iVar2 + 0xc);
        piVar3 = (int *)(*(int *)(*piVar3 + 4) + 4 + (int)piVar3);
        *piVar3 = *piVar3 + 1;
        piVar4 = *(int **)(iVar2 + 0xc);
        iVar2 = *(int *)(*piVar4 + 4);
        piVar3 = (int *)(iVar2 + 4 + (int)piVar4);
        *piVar3 = *piVar3 + -1;
        uVar5 = *(uint *)(iVar2 + 4 + (int)piVar4);
        if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
          if ((int)uVar5 < 0) {
            (*(code *)**(undefined4 **)(iVar2 + (int)piVar4))(0);
          }
          else {
            (*(code *)**(undefined4 **)(iVar2 + (int)piVar4))(1);
          }
        }
        if (piVar4 == piVar1) {
          return *(undefined4 *)(*(int *)(unaff_EDI + 8) + uVar6 * 4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2));
    }
  }
  return 0;
}

