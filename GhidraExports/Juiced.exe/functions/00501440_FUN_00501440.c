// FUN_00501440 at 00501440

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00501440(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int **ppiVar8;
  int *piVar9;
  int *unaff_EBX;
  int iVar10;
  int *unaff_ESI;
  byte *pbVar11;
  char *pcVar12;
  int *unaff_EDI;
  byte *pbVar13;
  undefined4 *puVar14;
  bool bVar15;
  bool bVar16;
  int iStack_ec;
  undefined4 uStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int *local_c8;
  int local_c4;
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [160];
  undefined4 local_c;
  
  piStack_dc = (int *)0x1;
  local_c = DAT_0070374c;
  uStack_e4 = 0x501469;
  iStack_e0 = param_1;
  local_c4 = param_1;
  iStack_e0 = FUN_00501740();
  iStack_e0 = iStack_e0 + 0x800;
  uStack_e4 = 0x501478;
  FUN_004faf90();
  uStack_e4 = 1;
  FUN_004faf90(0x800);
  local_c8 = (int *)&DAT_00000008;
  iStack_ec = 8;
  (**(code **)(*unaff_EDI + 0x10))();
  FUN_00502d70(&stack0xffffff2c);
  (**(code **)(*unaff_ESI + 8))();
  iStack_e0 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  piVar7 = unaff_EDI;
  if (iStack_e0 != *(int *)(param_1 + 0xc)) {
    do {
      piStack_c0 = (int *)(DAT_007779d4 - (int)DAT_007779d0);
      local_c8 = (int *)(*(int *)(iStack_e0 + 0x14) - (int)*(byte **)(iStack_e0 + 0x10));
      ppiVar8 = &piStack_c0;
      if ((int)local_c8 <= (int)piStack_c0) {
        ppiVar8 = &local_c8;
      }
      piVar9 = *ppiVar8;
      bVar15 = false;
      iVar10 = 0;
      bVar16 = true;
      pbVar11 = *(byte **)(iStack_e0 + 0x10);
      pbVar13 = DAT_007779d0;
      do {
        if (piVar9 == (int *)0x0) break;
        piVar9 = (int *)((int)piVar9 + -1);
        bVar15 = *pbVar11 < *pbVar13;
        bVar16 = *pbVar11 == *pbVar13;
        pbVar11 = pbVar11 + 1;
        pbVar13 = pbVar13 + 1;
      } while (bVar16);
      if (!bVar16) {
        iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
      }
      if (((iVar10 == 0) && ((int)piStack_c0 <= (int)local_c8)) &&
         ((int)local_c8 <= (int)piStack_c0)) {
        iVar10 = *(int *)(iStack_e0 + 0xc);
        if (iVar10 == 0) {
          iVar10 = *(int *)(iStack_e0 + 4);
          if (iStack_e0 == *(int *)(iVar10 + 0xc)) {
            do {
              iStack_e0 = iVar10;
              iVar10 = *(int *)(iStack_e0 + 4);
            } while (iStack_e0 == *(int *)(iVar10 + 0xc));
          }
          if (*(int *)(iStack_e0 + 0xc) != iVar10) {
            iStack_e0 = iVar10;
          }
        }
        else {
          for (iVar4 = *(int *)(iVar10 + 8); iStack_e0 = iVar10, iVar4 != 0;
              iVar4 = *(int *)(iVar4 + 8)) {
            iVar10 = iVar4;
          }
        }
      }
      else {
        piVar9 = *(int **)(iStack_e0 + 0x20);
        uStack_b0 = (**(code **)(*piVar9 + 0x20))();
        iStack_bc = 0;
        (**(code **)(*piVar9 + 0x10))(0);
        FUN_004fb350(iStack_e0);
        (**(code **)(*piVar7 + 0xc))(piVar9[2],uStack_b4);
        piVar7 = (int *)((int)piVar7 + iStack_bc);
        piStack_dc = (int *)((int)piStack_dc + 1);
        puVar14 = &uStack_b0;
        for (iVar10 = 0x20; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        pcVar12 = (char *)&uStack_b0;
        pcVar5 = pcRam00000018;
        do {
          cVar2 = *pcVar5;
          *pcVar12 = cVar2;
          pcVar5 = pcVar5 + 1;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        (**(code **)(*unaff_EBX + 8))(&uStack_b0,0x80);
        (**(code **)(*unaff_EBX + 8))(&local_c4,4);
        iVar10 = *(int *)(piVar9[1] + 4);
        piVar1 = (int *)(iVar10 + 8 + (int)piVar9);
        *piVar1 = *piVar1 + -1;
        uVar3 = *(uint *)(iVar10 + 8 + (int)piVar9);
        puVar14 = (undefined4 *)(iVar10 + 4 + (int)piVar9);
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if ((int)uVar3 < 0) {
            (**(code **)*puVar14)(0);
          }
          else {
            (**(code **)*puVar14)(1);
          }
        }
        if (_DAT_00000014 == 0) {
          iStack_e0 = iStack_ec;
          iVar10 = iRam0000000c;
          if (*(int *)(iRam0000000c + 0xc) == 8) {
            do {
              iStack_e0 = iVar10;
              iVar10 = *(int *)(iStack_e0 + 4);
            } while (iStack_e0 == *(int *)(iVar10 + 0xc));
          }
          if (*(int *)(iStack_e0 + 0xc) != iVar10) {
            iStack_e0 = iVar10;
          }
        }
        else {
          iVar10 = *(int *)(_DAT_00000014 + 8);
          iStack_e0 = _DAT_00000014;
          while (iVar4 = iVar10, iVar4 != 0) {
            iStack_e0 = iVar4;
            iVar10 = *(int *)(iVar4 + 8);
          }
        }
        iVar10 = thunk_FUN_01059db0(piVar7[3] + 4);
        if (*(int *)(iVar10 + 0x10) != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
        piVar7[4] = piVar7[4] + -1;
      }
      unaff_EDI = piStack_dc;
    } while (iStack_e0 != piVar7[3]);
  }
  (**(code **)(*unaff_ESI + 0x10))(auStack_ac);
  piVar7 = local_c8;
  (**(code **)(*local_c8 + 8))(&uStack_b0,8);
  (**(code **)(*piVar7 + 0x20))();
  (**(code **)(*piVar7 + 0x10))(0);
  FUN_004fb350(unaff_EDI);
  uVar6 = (**(code **)(*unaff_EDI + 0x20))();
  (**(code **)(*unaff_EDI + 0x10))(0);
  (**(code **)(*unaff_EDI + 8))(&uStack_e4,8);
  (**(code **)(*unaff_EDI + 0x10))(uVar6);
  piVar7 = (int *)FUN_00501a10();
  *piVar7 = (int)unaff_EDI;
  return 1;
}

