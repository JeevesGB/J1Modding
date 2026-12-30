// thunk_FUN_01064480 at 004a25b0

void thunk_FUN_01064480(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iStack_4;
  
  piVar1 = *(int **)(DAT_00727c20 + 0x2c);
  iStack_4 = 0;
  if (((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU) != 0) {
    iVar3 = thunk_FUN_010584c0();
    iVar2 = 0;
    iVar5 = iStack_4;
    while (iStack_4 = iVar5, iVar3 < 6) {
      while( true ) {
        iVar3 = piVar1[1];
        iVar8 = *piVar1 + 2;
        iVar5 = (&DAT_00717ed4)[iVar3 % 0xc];
        if (iVar5 <= iVar8) {
          do {
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 - iVar5;
            iVar5 = (&DAT_00717ed4)[iVar3 % 0xc];
          } while (iVar5 <= iVar8);
        }
        uVar4 = _rand();
        iVar8 = iVar8 + uVar4 % 0x14;
        iVar5 = (&DAT_00717ed4)[iVar3 % 0xc];
        if (iVar5 <= iVar8) {
          do {
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 - iVar5;
            iVar5 = (&DAT_00717ed4)[iVar3 % 0xc];
          } while (iVar5 <= iVar8);
        }
        iVar5 = iStack_4 + 1;
        if (100 < iStack_4) break;
        iVar6 = 0;
        pcVar7 = (char *)((int)piVar1 + 0x17);
        while (((pcVar7[-7] == '\0' || (*pcVar7 != iVar8)) || (*(int *)(pcVar7 + 1) != iVar3))) {
          iVar6 = iVar6 + 1;
          pcVar7 = pcVar7 + 0x84;
          if (0x1d < iVar6) goto LAB_01064581;
        }
        iStack_4 = iVar5;
        if (piVar1 + iVar6 * 0x21 + 4 == (int *)0x0) break;
      }
LAB_01064581:
      FUN_004a26f0(param_1,1);
      if (100 < iVar2) {
        return;
      }
      iVar3 = thunk_FUN_010584c0();
      iVar2 = iVar2 + 1;
    }
  }
  return;
}

