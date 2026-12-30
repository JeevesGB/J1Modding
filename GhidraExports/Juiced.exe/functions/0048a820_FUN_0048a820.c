// FUN_0048a820 at 0048a820

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_0048a820(uint param_1,int *param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int **ppiStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_d0;
  int *local_cc;
  undefined1 local_c8 [4];
  int aiStack_c4 [7];
  char cStack_a5;
  char acStack_a4 [64];
  char acStack_64 [96];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_1 == 0xffffffff) {
    piVar13 = (int *)(**(int **)(param_3 + 0x8c) + 0x11c);
    piVar6 = (int *)0x0;
    if (*(char *)piVar13 != '\0') {
      piVar6 = piVar13;
    }
  }
  else {
    iVar4 = *(int *)(SUB_0075dc74[0x16] + 0x18);
    if (param_1 < (uint)(*(int *)(SUB_0075dc74[0x16] + 0x1c) - iVar4 >> 2)) {
      piVar6 = *(int **)(*(int *)(iVar4 + param_1 * 4) + 0x10);
    }
    else {
      piVar6 = (int *)0x0;
    }
  }
  *(char *)(*(int *)(param_3 + 0x8c) + 0xf) = (char)param_1;
  if (piVar6 != (int *)0x0) {
    piStack_ec = (int *)0x0;
    ppiStack_f0 = (int **)0x48a89f;
    piStack_e8 = piVar6;
    piStack_e4 = param_2;
    iVar4 = FUN_00554610();
    if (iVar4 != 0) goto LAB_0048a8a9;
  }
  *param_2 = 0;
LAB_0048a8a9:
  local_c8 = (undefined1  [4])0x0;
  if (param_4 == 0xffffffff) {
    piVar6 = (int *)(**(int **)(param_3 + 0x8c) + 0xdc);
    local_c8 = (undefined1  [4])SUB_0075dc74;
    local_cc = piVar6;
    if (param_5 == 0) {
      piStack_e4 = (int *)(**(int **)(param_3 + 0x8c) + 0x1c);
      piStack_e8 = SUB_0075dc74;
      piStack_ec = (int *)0x48a8f7;
      iVar5 = FUN_0040d4e0();
    }
    else {
      piStack_e4 = (int *)0x48a8eb;
      iVar5 = FUN_0040d590();
    }
  }
  else {
    iVar4 = SUB_0075dc74[0x16];
    iVar5 = iVar4 + 0x60;
    if (param_4 < (uint)(*(int *)(iVar4 + 100) - *(int *)(iVar4 + 0x60) >> 2)) {
      iVar5 = *(int *)(*(int *)(iVar4 + 0x60) + param_4 * 4);
      piVar6 = *(int **)(iVar5 + 0x10);
      local_cc = piVar6;
    }
    else {
      piVar6 = (int *)0x0;
      local_cc = piVar6;
    }
  }
  *(char *)(*(int *)(param_3 + 0x8c) + 0x12) = (char)param_4;
  if (piVar6 != (int *)0x0) {
    if (*(int *)(param_3 + 0x20) != 0) {
      piStack_e4 = (int *)0x48a941;
      thunk_FUN_00419ca3();
      *(int *)(param_3 + 0x20) = 0;
    }
    if (*(int *)(param_3 + 0x28) != 0) {
      piStack_e4 = (int *)0x48a953;
      thunk_FUN_00419ca3();
      *(undefined4 *)(param_3 + 0x28) = 0;
    }
    piStack_ec = (int *)0x0;
    ppiStack_f0 = (int **)0x48a96c;
    piStack_e8 = piVar6;
    piStack_e4 = (int *)(param_3 + 0x20);
    FUN_00554610();
    iVar4 = (int)aiStack_c4 - (int)piVar6;
    do {
      iVar5 = *piVar6;
      *(char *)((int)piVar6 + iVar4) = (char)iVar5;
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)iVar5 != '\0');
    puVar9 = (undefined4 *)(local_c8 + 3);
    do {
      puVar12 = puVar9;
      puVar9 = (undefined4 *)((int)puVar12 + 1);
    } while (*(char *)((int)puVar12 + 1) != '\0');
    *(undefined4 *)((int)puVar12 + 1) = 0x554c425f;
    piStack_e4 = (int *)(param_3 + 0x28);
    piStack_e8 = aiStack_c4;
    *(undefined2 *)((int)puVar12 + 5) = 0x52;
    piStack_ec = (int *)0x0;
    ppiStack_f0 = (int **)0x48a9bc;
    iVar5 = FUN_00554610();
    if (iVar5 == 0) {
      piStack_e4 = (int *)(param_3 + 0x28);
      piStack_e8 = (int *)0x6f2cec;
      piStack_ec = (int *)0x0;
      ppiStack_f0 = (int **)0x48a9d9;
      FUN_00554610();
    }
    if (*(int *)(param_3 + 0x24) != 0) {
      piStack_e4 = (int *)0x48a9e8;
      thunk_FUN_00419ca3();
      *(int *)(param_3 + 0x24) = 0;
    }
    if (*(int *)(param_3 + 0x2c) != 0) {
      piStack_e4 = (int *)0x48a9fa;
      thunk_FUN_00419ca3();
      *(undefined4 *)(param_3 + 0x2c) = 0;
    }
    piVar6 = local_cc;
    piStack_e8 = local_cc;
    piStack_ec = (int *)0x0;
    ppiStack_f0 = (int **)0x48aa17;
    piStack_e4 = (int *)(param_3 + 0x24);
    FUN_00554610();
    do {
      iVar5 = *piVar6;
      *(char *)((int)piVar6 + iVar4) = (char)iVar5;
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)iVar5 != '\0');
    puVar9 = (undefined4 *)(local_c8 + 3);
    do {
      puVar12 = puVar9;
      puVar9 = (undefined4 *)((int)puVar12 + 1);
    } while (*(char *)((int)puVar12 + 1) != '\0');
    *(undefined4 *)((int)puVar12 + 1) = 0x554c425f;
    *(undefined2 *)((int)puVar12 + 5) = 0x52;
    piStack_e8 = aiStack_c4;
    piStack_ec = (int *)0x0;
    ppiStack_f0 = (int **)0x48aa68;
    piStack_e4 = (int *)(param_3 + 0x2c);
    piVar6 = (int *)FUN_00554610();
    if (piVar6 == (int *)0x0) {
      piStack_e8 = (int *)0x6f2cec;
      ppiStack_f0 = (int **)0x48aa81;
      piStack_ec = piVar6;
      piStack_e4 = (int *)(param_3 + 0x2c);
      FUN_00554610();
    }
    piStack_e4 = (int *)0x48aa92;
    FUN_005545a0();
    piStack_e4 = (int *)0x48aaa2;
    FUN_005545a0();
    piVar6 = (int *)(param_3 + 0x11c);
    iStack_d0 = 5;
    piVar13 = piVar6;
    do {
      iVar5 = 0;
      if (*piVar13 != 0) {
        piStack_e4 = (int *)0x48aac7;
        iVar5 = thunk_FUN_00419ca3();
        *piVar13 = 0;
      }
      piVar3 = local_cc;
      piVar13 = piVar13 + 1;
      iStack_d0 = iStack_d0 + -1;
    } while (iStack_d0 != 0);
    if (param_4 != 0xffffffff) {
      piStack_e4 = local_cc;
      piStack_e8 = (int *)&DAT_006f0970;
      piStack_ec = (int *)0x48aaf8;
      FUN_0059c000();
      piStack_e8 = aiStack_c4;
      piStack_ec = (int *)0x48ab0e;
      piStack_e4 = piVar6;
      iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x18))();
      if (iVar4 == 0) {
        *(undefined4 *)(param_3 + 0x134) = 0xffffffff;
        *piVar6 = 0;
        unaff_EBX = piVar3;
      }
      else {
        piStack_ec = (int *)&stack0xffffff28;
        ppiStack_f0 = &local_cc;
        iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x14))();
        if (iVar4 != 0) {
          (**(code **)(*(int *)unaff_EDI[2] + 4))(unaff_EDI[1]);
          piVar13 = piStack_e4;
          *(undefined4 *)(param_3 + 0x134) = **(undefined4 **)unaff_EDI[3];
          (**(code **)(*(int *)piStack_e4[2] + 4))(piStack_e4[1]);
          (*(code *)**(undefined4 **)*piVar6)(0,*(undefined4 *)piVar13[3]);
          iVar4 = *(int *)(*unaff_EDI + 4);
          piVar13 = (int *)(iVar4 + 4 + (int)unaff_EDI);
          *piVar13 = *piVar13 + -1;
          puVar9 = (undefined4 *)(iVar4 + (int)unaff_EDI);
          uVar8 = puVar9[1];
          if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
            if ((int)uVar8 < 0) {
              (**(code **)*puVar9)(0);
            }
            else {
              (**(code **)*puVar9)(1);
            }
          }
        }
        (**(code **)(*(int *)SUB_0075dc74[4] + 0x2c))(*piVar6);
      }
      ppiStack_f0 = (int **)0x6f2ce4;
      piStack_ec = unaff_EBX;
      FUN_0059c000();
      piVar6 = (int *)(param_3 + 0x120);
      ppiStack_f0 = &local_cc;
      piStack_ec = piVar6;
      iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x18))();
      if (iVar4 == 0) {
        *piVar6 = 0;
        *(undefined4 *)(param_3 + 0x138) = 0xffffffff;
      }
      else {
        iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x14))(&stack0xffffff2c,&stack0xffffff20);
        piVar13 = piStack_e8;
        if (iVar4 != 0) {
          (**(code **)(*(int *)piStack_e8[2] + 4))(piStack_e8[1]);
          piVar3 = piStack_ec;
          *(undefined4 *)(param_3 + 0x138) = **(undefined4 **)piVar13[3];
          (**(code **)(*(int *)piStack_ec[2] + 4))(piStack_ec[1]);
          (*(code *)**(undefined4 **)*piVar6)(0,*(undefined4 *)piVar3[3]);
          iVar4 = *(int *)(*piStack_e8 + 4);
          piVar13 = (int *)(iVar4 + 4 + (int)piStack_e8);
          *piVar13 = *piVar13 + -1;
          puVar9 = (undefined4 *)(iVar4 + (int)piStack_e8);
          uVar8 = puVar9[1];
          if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
            if ((int)uVar8 < 0) {
              (**(code **)*puVar9)(0);
            }
            else {
              (**(code **)*puVar9)(1);
            }
          }
        }
        (**(code **)(*(int *)SUB_0075dc74[4] + 0x2c))(*piVar6);
        unaff_EBX = unaff_ESI;
      }
      FUN_0059c000(&DAT_006f2cdc,unaff_EBX);
      puVar9 = (undefined4 *)(param_3 + 0x124);
      piVar6 = (int *)&stack0xffffff2c;
      puVar12 = puVar9;
      iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x18))();
      if (iVar4 == 0) {
        *puVar9 = 0;
        *(undefined4 *)(param_3 + 0x13c) = 0xffffffff;
      }
      else {
        iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x14))(&stack0xffffff24,&piStack_e8);
        ppiVar2 = ppiStack_f0;
        if (iVar4 != 0) {
          (**(code **)(*ppiStack_f0[2] + 4))(ppiStack_f0[1]);
          *(undefined4 *)(param_3 + 0x13c) = *(undefined4 *)*ppiVar2[3];
          (**(code **)(*(int *)puVar12[2] + 4))(puVar12[1]);
          (*(code *)**(undefined4 **)*puVar9)(0,*(undefined4 *)puVar12[3]);
          iVar4 = (*ppiStack_f0)[1];
          piVar13 = (int *)(iVar4 + 4 + (int)ppiStack_f0);
          *piVar13 = *piVar13 + -1;
          puVar12 = (undefined4 *)(iVar4 + (int)ppiStack_f0);
          uVar8 = puVar12[1];
          if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
            if ((int)uVar8 < 0) {
              (**(code **)*puVar12)(0);
            }
            else {
              (**(code **)*puVar12)(1);
            }
          }
        }
        (**(code **)(*(int *)SUB_0075dc74[4] + 0x2c))(*puVar9);
        unaff_EBX = piStack_e4;
      }
      FUN_0059c000("%s_LOD",unaff_EBX);
      puVar9 = (undefined4 *)(param_3 + 0x128);
      puVar12 = puVar9;
      iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x18))(&stack0xffffff24);
      if (iVar4 == 0) {
        *puVar9 = 0;
        *(undefined4 *)(param_3 + 0x140) = 0xffffffff;
      }
      else {
        iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x14))(&piStack_e4,&ppiStack_f0);
        if (iVar4 != 0) {
          piVar13 = piVar6;
          (**(code **)(*(int *)piVar6[2] + 4))(piVar6[1]);
          *(undefined4 *)(param_3 + 0x140) = **(undefined4 **)piVar6[3];
          (**(code **)(*(int *)puVar12[2] + 4))(puVar12[1]);
          (*(code *)**(undefined4 **)*puVar9)(0,*(undefined4 *)puVar12[3]);
          iVar4 = *(int *)(*piVar13 + 4);
          piVar6 = (int *)(iVar4 + 4 + (int)piVar13);
          *piVar6 = *piVar6 + -1;
          puVar12 = (undefined4 *)(iVar4 + (int)piVar13);
          uVar8 = puVar12[1];
          if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
            if ((int)uVar8 < 0) {
              (**(code **)*puVar12)(0);
            }
            else {
              (**(code **)*puVar12)(1);
            }
          }
        }
        (**(code **)(*(int *)SUB_0075dc74[4] + 0x2c))(*puVar9);
        unaff_EBX = piStack_ec;
      }
      iVar4 = -(int)unaff_EBX;
      do {
        iVar5 = *unaff_EBX;
        *(char *)((int)unaff_EBX + (int)(acStack_a4 + iVar4)) = (char)iVar5;
        unaff_EBX = (int *)((int)unaff_EBX + 1);
      } while ((char)iVar5 != '\0');
      pcVar7 = (char *)FUN_005cade0(acStack_a4,0x5f);
      pcVar10 = pcVar7;
      do {
        cVar1 = *pcVar10;
        pcVar10[(int)(acStack_64 + -(int)pcVar7)] = cVar1;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      *pcVar7 = '\0';
      pcVar10 = &cStack_a5;
      do {
        pcVar7 = pcVar10;
        pcVar10 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_BL",4);
      pcVar10 = acStack_64;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar8 = (int)pcVar10 - (int)acStack_64;
      pcVar10 = &cStack_a5;
      do {
        pcVar7 = pcVar10 + 1;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = acStack_64;
      for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar10 = pcVar10 + 1;
      }
      pcVar10 = _strrchr(acStack_a4,0x5f);
      *pcVar10 = '\0';
      iVar4 = 0;
      do {
        pcVar10 = acStack_a4 + iVar4;
        *(char *)((int)&piStack_e4 + iVar4) = *pcVar10;
        iVar4 = iVar4 + 1;
      } while (*pcVar10 != '\0');
      puVar9 = (undefined4 *)(param_3 + 300);
      iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x18))(&piStack_e4,puVar9);
      if (iVar4 == 0) {
        *puVar9 = 0;
        *(undefined4 *)(param_3 + 0x144) = 0xffffffff;
        iVar5 = 0;
      }
      else {
        piStack_e4 = &iStack_d0;
        piStack_e8 = aiStack_c4;
        piStack_ec = (int *)0x48af72;
        iVar4 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x14))();
        if (iVar4 != 0) {
          piStack_ec = (int *)unaff_EBP[1];
          ppiStack_f0 = (int **)0x48af88;
          (**(code **)(*(int *)unaff_EBP[2] + 4))();
          *(undefined4 *)(param_3 + 0x144) = **(undefined4 **)unaff_EBP[3];
          ppiStack_f0 = (int **)unaff_ESI[1];
          (**(code **)(*(int *)unaff_ESI[2] + 4))();
          (*(code *)**(undefined4 **)*puVar9)(0,*(undefined4 *)unaff_ESI[3]);
          iVar4 = *(int *)(*unaff_EBP + 4);
          piVar6 = (int *)(iVar4 + 4 + (int)unaff_EBP);
          *piVar6 = *piVar6 + -1;
          puVar12 = (undefined4 *)(iVar4 + (int)unaff_EBP);
          uVar8 = puVar12[1];
          if (((uVar8 & 0xfffffff) == 0) || ((uVar8 & 0x40000000) != 0)) {
            if ((int)uVar8 < 0) {
              piStack_ec = (int *)0x0;
              ppiStack_f0 = (int **)0x48afdf;
              (**(code **)*puVar12)();
            }
            else {
              piStack_ec = (int *)0x1;
              ppiStack_f0 = (int **)0x48afe7;
              (**(code **)*puVar12)();
            }
          }
        }
        piStack_ec = (int *)*puVar9;
        ppiStack_f0 = (int **)0x48aff8;
        iVar5 = (**(code **)(*(int *)SUB_0075dc74[4] + 0x2c))();
      }
    }
    if (local_c8 != (undefined1  [4])0x0) {
      piStack_e4 = (int *)0x48b004;
      iVar5 = FUN_0040d6d0();
    }
  }
  return iVar5;
}

