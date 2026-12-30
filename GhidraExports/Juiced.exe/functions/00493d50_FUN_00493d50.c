// FUN_00493d50 at 00493d50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00493d50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *unaff_EBX;
  uint uVar9;
  float *pfVar10;
  undefined4 unaff_EDI;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined1 local_18c [8];
  char local_184 [84];
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [288];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar6 = (char *)(**(int **)(*(int *)(param_1 + 4) + 0x4e4) + 0x1dc);
  pcVar7 = local_184;
  do {
    cVar3 = *pcVar6;
    *pcVar7 = cVar3;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar3 != '\0');
  iVar13 = *(int *)(SUB_0075dc74 + 0xc);
  uStack_1a0 = 0;
  puStack_1a4 = local_18c;
  FUN_004f96d0();
  if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x4e4) + 0xf) != -1) {
    puVar11 = (undefined2 *)&stack0xfffffe6b;
    do {
      pcVar7 = (char *)((int)puVar11 + 1);
      puVar11 = (undefined2 *)((int)puVar11 + 1);
    } while (*pcVar7 != '\0');
    *puVar11 = 0x62;
  }
  uStack_1b4 = 0;
  puStack_1b8 = &stack0xfffffe68;
  puStack_1bc = (undefined4 *)&DAT_006eda14;
  FUN_004f96d0(unaff_EDI);
  FUN_0059c000("%s\\%s.rev",&puStack_1a4,&puStack_1a4);
  iVar4 = (*pcRam69647561)(auStack_124,0,&stack0xfffffe50);
  if (iVar4 != 0) {
    iVar4 = param_1 + 0x1b4;
    iVar12 = 3;
    do {
      (**(code **)*puStack_1bc)(iVar4,*(int *)(param_1 + 0x7c) * 0xc);
      iVar4 = iVar4 + 0x3c;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    iVar4 = *(int *)(puStack_1bc[1] + 4);
    piVar1 = (int *)(iVar4 + 8 + (int)puStack_1bc);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + (int)puStack_1bc);
    uVar9 = puVar2[1];
    if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
      if ((int)uVar9 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  FUN_0059c000("%s\\%s.vol",&stack0xfffffe50,&stack0xfffffe50);
  iVar4 = (*pcRam69647561)(auStack_130,0,&puStack_1bc);
  if (iVar4 != 0) {
    uVar9 = 0;
    do {
      (**(code **)*unaff_EBX)(*(int *)(param_1 + 0xf4) + uVar9,*(int *)(param_1 + 0x7c) << 5);
      uVar9 = uVar9 + 0xa0;
    } while (uVar9 < 0x1e0);
    iVar4 = *(int *)(unaff_EBX[1] + 4);
    piVar1 = (int *)(iVar4 + 8 + (int)unaff_EBX);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + (int)unaff_EBX);
    uVar9 = puVar2[1];
    if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
      if ((int)uVar9 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  iVar4 = iRam00000073;
  *(int *)("Speedway_r1" + iRam00000073) = *(int *)("Speedway_r1" + iRam00000073) + -1;
  uVar9 = *(uint *)("Speedway_r1" + iVar4);
  if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
    if ((int)uVar9 < 0) {
      (*(code *)**(undefined4 **)("audio" + iVar4 + 4))(0);
    }
    else {
      (*(code *)**(undefined4 **)("audio" + iVar4 + 4))(1);
    }
  }
  iVar4 = *(int *)(*(int *)(iVar13 + 4) + 4);
  piVar1 = (int *)(iVar4 + 8 + iVar13);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar4 + 4 + iVar13);
  uVar9 = puVar2[1];
  if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
    if ((int)uVar9 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  uVar9 = *(uint *)(param_1 + 0x7c);
  pfVar10 = (float *)(param_1 + 0x1bc);
  iVar13 = 3;
  do {
    uVar8 = 0;
    pfVar5 = pfVar10;
    if (uVar9 != 0) {
      do {
        uVar8 = uVar8 + 1;
        *pfVar5 = 48000.0 / *pfVar5;
        uVar9 = *(uint *)(param_1 + 0x7c);
        pfVar5 = pfVar5 + 3;
      } while (uVar8 < uVar9);
    }
    pfVar10 = pfVar10 + 0xf;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  return;
}

