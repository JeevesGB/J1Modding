// thunk_FUN_010692c0 at 004a8c60

int thunk_FUN_010692c0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined8 uVar12;
  int iStack_10;
  
  iVar3 = *(int *)(SUB_0075dc74 + 0x58);
  iVar4 = *(int *)(SUB_0075dc74 + 0x80);
  sVar2 = *(short *)(param_1 + 0x78);
  uVar7 = 0;
  iStack_10 = 0;
  while( true ) {
    if (sVar2 == 0) {
      piVar8 = *(int **)(iVar4 + 0x84);
    }
    else {
      piVar8 = *(int **)(iVar4 + 0x80);
    }
    if ((uint)(piVar8[1] - *piVar8 >> 2) <= uVar7) break;
    uVar11 = 0;
    uVar12 = FUN_0048e640();
    if (((int)uVar12 == param_2) || (param_2 == 8)) {
      pcVar10 = (char *)((int)((ulonglong)uVar12 >> 0x20) + 0xf);
      piVar8 = (int *)(iVar3 + 0x34);
      iVar9 = 2;
      do {
        iVar6 = (int)pcVar10[-1];
        if (iVar6 != -1) {
          piVar5 = (int *)piVar8[-0xd];
          if (iVar6 < piVar8[-0xc] - (int)piVar5 >> 2) {
            cVar1 = *(char *)(piVar5[iVar6] + 0x2b);
          }
          else {
            cVar1 = *(char *)(*piVar5 + 0x2b);
          }
          if (cVar1 == '\x03') {
            uVar11 = uVar11 + 1;
          }
        }
        iVar6 = (int)*pcVar10;
        if (iVar6 != -1) {
          piVar5 = (int *)piVar8[-7];
          if (iVar6 < piVar8[-6] - (int)piVar5 >> 2) {
            cVar1 = *(char *)(piVar5[iVar6] + 0x2b);
          }
          else {
            cVar1 = *(char *)(*piVar5 + 0x2b);
          }
          if (cVar1 == '\x03') {
            uVar11 = uVar11 + 1;
          }
        }
        iVar6 = (int)pcVar10[1];
        if (iVar6 != -1) {
          piVar5 = (int *)piVar8[-1];
          if (iVar6 < *piVar8 - (int)piVar5 >> 2) {
            cVar1 = *(char *)(piVar5[iVar6] + 0x2b);
          }
          else {
            cVar1 = *(char *)(*piVar5 + 0x2b);
          }
          if (cVar1 == '\x03') {
            uVar11 = uVar11 + 1;
          }
        }
        iVar6 = (int)pcVar10[2];
        if (iVar6 != -1) {
          piVar5 = (int *)piVar8[5];
          if (iVar6 < piVar8[6] - (int)piVar5 >> 2) {
            cVar1 = *(char *)(piVar5[iVar6] + 0x2b);
          }
          else {
            cVar1 = *(char *)(*piVar5 + 0x2b);
          }
          if (cVar1 == '\x03') {
            uVar11 = uVar11 + 1;
          }
        }
        iVar6 = (int)pcVar10[3];
        if (iVar6 != -1) {
          piVar5 = (int *)piVar8[0xb];
          if (iVar6 < piVar8[0xc] - (int)piVar5 >> 2) {
            cVar1 = *(char *)(piVar5[iVar6] + 0x2b);
          }
          else {
            cVar1 = *(char *)(*piVar5 + 0x2b);
          }
          if (cVar1 == '\x03') {
            uVar11 = uVar11 + 1;
          }
        }
        pcVar10 = pcVar10 + 5;
        piVar8 = piVar8 + 0x1e;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (3 < uVar11) {
        iStack_10 = iStack_10 + 1;
      }
    }
    uVar7 = uVar7 + 1;
  }
  return iStack_10;
}

