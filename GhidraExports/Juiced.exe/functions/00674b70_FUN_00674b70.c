// FUN_00674b70 at 00674b70

char FUN_00674b70(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  char cVar8;
  ushort *puVar9;
  int iVar10;
  int *unaff_ESI;
  int *piVar11;
  
  iVar2 = unaff_ESI[param_1 + 0x12];
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)*unaff_ESI;
    puVar3[5] = 0x34;
    puVar3[6] = param_1;
    (*(code *)*puVar3)();
  }
  cVar8 = '\0';
  puVar9 = (ushort *)(iVar2 + 4);
  iVar10 = 0x10;
  do {
    if (0xff < puVar9[-2]) {
      cVar8 = '\x01';
    }
    if (0xff < puVar9[-1]) {
      cVar8 = '\x01';
    }
    if (0xff < *puVar9) {
      cVar8 = '\x01';
    }
    if (0xff < puVar9[1]) {
      cVar8 = '\x01';
    }
    puVar9 = puVar9 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (*(int *)(iVar2 + 0x80) == 0) {
    puVar3 = (undefined4 *)unaff_ESI[6];
    puVar4 = (undefined1 *)*puVar3;
    *puVar4 = 0xff;
    *puVar3 = puVar4 + 1;
    piVar11 = puVar3 + 1;
    *piVar11 = *piVar11 + -1;
    if ((*piVar11 == 0) && (iVar10 = (*(code *)puVar3[3])(), iVar10 == 0)) {
      puVar3 = (undefined4 *)*unaff_ESI;
      puVar3[5] = 0x18;
      (*(code *)*puVar3)();
    }
    puVar3 = (undefined4 *)unaff_ESI[6];
    puVar4 = (undefined1 *)*puVar3;
    *puVar4 = 0xdb;
    *puVar3 = puVar4 + 1;
    piVar11 = puVar3 + 1;
    *piVar11 = *piVar11 + -1;
    if ((*piVar11 == 0) && (iVar10 = (*(code *)puVar3[3])(), iVar10 == 0)) {
      puVar3 = (undefined4 *)*unaff_ESI;
      puVar3[5] = 0x18;
      (*(code *)*puVar3)();
    }
    puVar3 = (undefined4 *)unaff_ESI[6];
    puVar4 = (undefined1 *)*puVar3;
    *puVar4 = 0;
    iVar10 = puVar3[1];
    *puVar3 = puVar4 + 1;
    puVar3[1] = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (iVar10 = (*(code *)puVar3[3])(), iVar10 == 0)) {
      puVar3 = (undefined4 *)*unaff_ESI;
      puVar3[5] = 0x18;
      (*(code *)*puVar3)();
    }
    piVar5 = (int *)unaff_ESI[6];
    pcVar6 = (char *)*piVar5;
    *pcVar6 = (-(cVar8 != '\0') & 0x40U) + 0x43;
    *piVar5 = (int)(pcVar6 + 1);
    piVar11 = piVar5 + 1;
    *piVar11 = *piVar11 + -1;
    if ((*piVar11 == 0) && (iVar10 = (*(code *)piVar5[3])(), iVar10 == 0)) {
      puVar3 = (undefined4 *)*unaff_ESI;
      puVar3[5] = 0x18;
      (*(code *)*puVar3)();
    }
    piVar5 = (int *)unaff_ESI[6];
    pcVar6 = (char *)*piVar5;
    *pcVar6 = cVar8 * '\x10' + (char)param_1;
    *piVar5 = (int)(pcVar6 + 1);
    piVar11 = piVar5 + 1;
    *piVar11 = *piVar11 + -1;
    if ((*piVar11 == 0) && (iVar10 = (*(code *)piVar5[3])(), iVar10 == 0)) {
      puVar3 = (undefined4 *)*unaff_ESI;
      puVar3[5] = 0x18;
      (*(code *)*puVar3)();
    }
    piVar11 = &DAT_006e2b60;
    do {
      uVar1 = *(undefined2 *)(iVar2 + *piVar11 * 2);
      if (cVar8 != '\0') {
        piVar7 = (int *)unaff_ESI[6];
        puVar4 = (undefined1 *)*piVar7;
        *puVar4 = (char)((ushort)uVar1 >> 8);
        *piVar7 = (int)(puVar4 + 1);
        piVar5 = piVar7 + 1;
        *piVar5 = *piVar5 + -1;
        if ((*piVar5 == 0) && (iVar10 = (*(code *)piVar7[3])(), iVar10 == 0)) {
          puVar3 = (undefined4 *)*unaff_ESI;
          puVar3[5] = 0x18;
          (*(code *)*puVar3)();
        }
      }
      piVar7 = (int *)unaff_ESI[6];
      puVar4 = (undefined1 *)*piVar7;
      *puVar4 = (char)uVar1;
      *piVar7 = (int)(puVar4 + 1);
      piVar5 = piVar7 + 1;
      *piVar5 = *piVar5 + -1;
      if ((*piVar5 == 0) && (iVar10 = (*(code *)piVar7[3])(), iVar10 == 0)) {
        puVar3 = (undefined4 *)*unaff_ESI;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)();
      }
      piVar11 = piVar11 + 1;
    } while ((int)piVar11 < 0x6e2c60);
    *(undefined4 *)(iVar2 + 0x80) = 1;
  }
  return cVar8;
}

