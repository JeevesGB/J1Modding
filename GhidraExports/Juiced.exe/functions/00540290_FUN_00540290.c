// FUN_00540290 at 00540290

/* WARNING: Removing unreachable block (ram,0x00540318) */

void FUN_00540290(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EDI;
  
  uVar3 = 0;
  if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
    do {
      piVar1 = *(int **)(*unaff_EDI + uVar3 * 4);
      if (piVar1[8] == 0) {
LAB_005402be:
        if (*piVar1 != 0) {
          FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar1);
          *piVar1 = 0;
        }
      }
      else {
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x30))(piVar2);
          piVar1[8] = 0;
          goto LAB_005402be;
        }
      }
      if (*(int *)(*unaff_EDI + uVar3 * 4) != 0) {
        FUN_0051bcb0();
        FUN_0059ade0();
        *(undefined4 *)(*unaff_EDI + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

