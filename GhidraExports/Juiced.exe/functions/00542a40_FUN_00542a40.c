// FUN_00542a40 at 00542a40

/* WARNING: Removing unreachable block (ram,0x00542ac6) */

void FUN_00542a40(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  
  uVar4 = 0;
  if (*(int *)(unaff_EDI + 8) - *(int *)(unaff_EDI + 4) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(unaff_EDI + 4) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          if (piVar2[3] == 0) {
LAB_00542a79:
            if (*piVar2 != 0) {
              FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar2);
            }
          }
          else {
            piVar3 = (int *)*piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x30))(piVar3);
              piVar2[3] = 0;
              goto LAB_00542a79;
            }
          }
          FUN_0059ade0();
          *piVar1 = 0;
        }
        FUN_0059ade0();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EDI + 8) - *(int *)(unaff_EDI + 4) >> 2));
  }
  *(undefined4 *)(unaff_EDI + 8) = *(undefined4 *)(unaff_EDI + 4);
  return;
}

