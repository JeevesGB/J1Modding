// FUN_005041e0 at 005041e0

/* WARNING: Removing unreachable block (ram,0x00504313) */
/* WARNING: Removing unreachable block (ram,0x00504293) */
/* WARNING: Removing unreachable block (ram,0x00504213) */
/* WARNING: Removing unreachable block (ram,0x00504253) */
/* WARNING: Removing unreachable block (ram,0x005042d3) */
/* WARNING: Removing unreachable block (ram,0x00504355) */

void FUN_005041e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int *piVar3;
  
  piVar3 = *(int **)(unaff_ESI + 0x18);
  if (piVar3 != *(int **)(unaff_ESI + 0x1c)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0x1c));
  }
  *(undefined4 *)(unaff_ESI + 0x1c) = *(undefined4 *)(unaff_ESI + 0x18);
  piVar3 = *(int **)(unaff_ESI + 0x28);
  if (piVar3 != *(int **)(unaff_ESI + 0x2c)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0x2c));
  }
  *(undefined4 *)(unaff_ESI + 0x2c) = *(undefined4 *)(unaff_ESI + 0x28);
  piVar3 = *(int **)(unaff_ESI + 0x38);
  if (piVar3 != *(int **)(unaff_ESI + 0x3c)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0x3c));
  }
  *(undefined4 *)(unaff_ESI + 0x3c) = *(undefined4 *)(unaff_ESI + 0x38);
  piVar3 = *(int **)(unaff_ESI + 0x48);
  if (piVar3 != *(int **)(unaff_ESI + 0x4c)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0x4c));
  }
  *(undefined4 *)(unaff_ESI + 0x4c) = *(undefined4 *)(unaff_ESI + 0x48);
  piVar3 = *(int **)(unaff_ESI + 8);
  if (piVar3 != *(int **)(unaff_ESI + 0xc)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0xc));
  }
  *(undefined4 *)(unaff_ESI + 0xc) = *(undefined4 *)(unaff_ESI + 8);
  piVar3 = *(int **)(unaff_ESI + 0x58);
  if (piVar3 != *(int **)(unaff_ESI + 0x5c)) {
    do {
      puVar2 = (undefined4 *)*piVar3;
      piVar1 = puVar2 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(unaff_ESI + 0x5c));
  }
  *(undefined4 *)(unaff_ESI + 0x5c) = *(undefined4 *)(unaff_ESI + 0x58);
  return;
}

