// thunk_FUN_01058220 at 00498c60

/* WARNING: Removing unreachable block (ram,0x01058240) */

int thunk_FUN_01058220(void)

{
  char cVar1;
  bool bVar2;
  int in_EAX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int iVar9;
  int iStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar4 = (int *)(unaff_ESI + in_EAX * 0x18);
  *(undefined4 *)(unaff_ESI + 0xf4) = *(undefined4 *)(unaff_ESI + 0xf0);
  iVar7 = 0;
  piStack_4 = piVar4;
  do {
    while( true ) {
      if (piVar4[1] - *piVar4 >> 2 <= iVar7) {
        return *(int *)(unaff_ESI + 0xf4) - *(int *)(unaff_ESI + 0xf0) >> 2;
      }
      piVar3 = (int *)*piVar4;
      if (iVar7 < piVar4[1] - (int)piVar3 >> 2) {
        cVar1 = *(char *)(piVar3[iVar7] + 0x2a);
      }
      else {
        cVar1 = *(char *)(*piVar3 + 0x2a);
      }
      iVar9 = (int)cVar1;
      piVar3 = *(int **)(unaff_ESI + 0xf0);
      bVar2 = false;
      if (piVar3 == *(int **)(unaff_ESI + 0xf4)) break;
      do {
        if (*piVar3 == iVar9) {
          bVar2 = true;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(unaff_ESI + 0xf4));
      if (!bVar2) break;
LAB_010583b0:
      iVar7 = iVar7 + 1;
    }
    piVar3 = (int *)*piVar4;
    if (iVar7 < piVar4[1] - (int)piVar3 >> 2) {
      cVar1 = *(char *)(piVar3[iVar7] + 0x2b);
    }
    else {
      cVar1 = *(char *)(*piVar3 + 0x2b);
    }
    if (*(int *)(unaff_ESI + 0x100) != (int)cVar1) goto LAB_010583b0;
    piVar3 = *(int **)(unaff_ESI + 0xf4);
    if (piVar3 == *(int **)(unaff_ESI + 0xfc)) {
      iStack_c = 1;
      iStack_8 = (int)piVar3 - *(int *)(unaff_ESI + 0xf0) >> 2;
      piVar4 = &iStack_c;
      if (iStack_8 != 0) {
        piVar4 = &iStack_8;
      }
      iVar8 = *piVar4 + iStack_8;
      if (iVar8 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_004eea60(iVar8 * 4);
      }
      piVar5 = piVar4;
      for (piVar6 = *(int **)(unaff_ESI + 0xf0); piVar6 != piVar3; piVar6 = piVar6 + 1) {
        if (piVar5 != (int *)0x0) {
          *piVar5 = *piVar6;
        }
        piVar5 = piVar5 + 1;
      }
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar9;
      }
      if (*(int *)(unaff_ESI + 0xf0) != 0) {
        FUN_0059ade0();
      }
      *(int **)(unaff_ESI + 0xf0) = piVar4;
      *(int **)(unaff_ESI + 0xf4) = piVar5 + 1;
      *(int **)(unaff_ESI + 0xfc) = piVar4 + iVar8;
      piVar4 = piStack_4;
      goto LAB_010583b0;
    }
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar9;
    }
    *(int *)(unaff_ESI + 0xf4) = *(int *)(unaff_ESI + 0xf4) + 4;
    iVar7 = iVar7 + 1;
  } while( true );
}

