// FUN_0042ff40 at 0042ff40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0042ff40(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  int local_38;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  fVar1 = *(float *)(*(int *)(param_2 + 0xdc) + 0x24 + *(int *)(param_2 + 0xbc) * 8);
  iVar6 = _rand();
  fVar5 = (float)iVar6;
  if (iVar6 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  if (fVar5 * 3.051851e-05 < fVar1) {
    uVar7 = _rand();
    pcVar11 = (char *)(param_1 + -1);
    if (uVar7 % 3 == 1) {
      do {
        pcVar12 = pcVar11;
        pcVar11 = pcVar12 + 1;
      } while (pcVar12[1] != '\0');
      builtin_strncpy(pcVar12 + 1,"_ACCEPT_BET2",0xd);
    }
    else if (uVar7 % 3 == 2) {
      do {
        pcVar12 = pcVar11;
        pcVar11 = pcVar12 + 1;
      } while (pcVar12[1] != '\0');
      builtin_strncpy(pcVar12 + 1,"_ACCEPT_BET3",0xd);
    }
    else {
      do {
        pcVar12 = pcVar11;
        pcVar11 = pcVar12 + 1;
      } while (pcVar12[1] != '\0');
      builtin_strncpy(pcVar12 + 1,"_ACCEPT_BET1",0xd);
    }
    iVar6 = SUB_0075dc74;
    DAT_00714acc = DAT_00714acc + 1;
    if (3 < DAT_00714acc) {
      DAT_00714acc = 1;
    }
    puVar2 = *(undefined4 **)(param_2 + 0xdc);
    *(undefined4 *)(param_2 + 0xd0) = 0x14;
    iVar9 = puVar2[*(int *)(param_2 + 0xbc) * 2 + 8];
    *puVar2 = 1;
    iVar10 = -iVar9;
    puVar2[3] = (float)iVar9;
    iVar3 = *(int *)(*(int *)(iVar6 + 0x80) + 4);
    piVar4 = *(int **)(*(int *)(iVar6 + 0x80) + 0x58);
    if (iVar10 < 1) {
      *piVar4 = *piVar4 + iVar9;
    }
    else {
      piVar4[1] = piVar4[1] + iVar10;
    }
    piVar4 = (int *)(iVar3 + 0xc);
    *piVar4 = *piVar4 + iVar10;
    if (*piVar4 < 0) {
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    iVar9 = DAT_00727c20;
    uVar8 = thunk_FUN_010649d0(*(undefined4 *)(*(int *)(iVar6 + 0x80) + 0x6c));
    *(undefined4 *)(*(int *)(iVar9 + 0x30) + 0x374) = uVar8;
    *(undefined4 *)(*(int *)(iVar9 + 0x30) + 0x370) = 1;
    iVar6 = *(int *)(*(int *)(iVar6 + 0x80) + 8 + *(int *)(*(int *)(param_2 + 0xdc) + 8) * 4);
    FUN_0059c000("%s (%s)",iVar6 + 0xde,(&PTR_s_Player_s_crew_00717730)[*(short *)(iVar6 + 0x78)]);
    iVar9 = thunk_FUN_010596b0(0,local_24,(int)*(short *)(iVar6 + 0x78));
    if (iVar9 != 0) {
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_00429880((&DAT_0075ef90)[*(short *)(iVar6 + 0x78) * 4]);
      FUN_0040abc0();
      FUN_00429880(DAT_00760810);
      FUN_00429e20();
      FUN_005a7f40(0);
      if ((DAT_0075e818 != (int *)0x0) &&
         (iVar6 = FUN_005cbe06(*(int *)(param_2 + 0x58) + 0xc0,&DAT_0075cbb8), piVar4 = DAT_0075e818
         , iVar6 == 0)) {
        iVar6 = *DAT_0075e818;
        DAT_0075e818[9] = 1;
        (**(code **)(iVar6 + 4))();
        (**(code **)(*piVar4 + 4))();
      }
    }
    goto LAB_004305bc;
  }
  if (*(int *)(param_2 + 0xbc) < *(int *)(*(int *)(param_2 + 0xdc) + 0x58) / 2) {
    FUN_004b1940();
    if (*(int *)(param_2 + 200) != 0) {
      FUN_004bc6f0(param_3,*(undefined4 *)(*(int *)(param_2 + 0xdc) + 8),0);
      uVar7 = _rand();
      pcVar11 = (char *)(param_1 + -1);
      if (uVar7 % 3 == 1) {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_LOW2",0x12);
      }
      else if (uVar7 % 3 == 2) {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_LOW3",0x12);
      }
      else {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_LOW1",0x12);
      }
code_r0x0043050f:
      FUN_0041d12f();
      return;
    }
    FUN_004bc6f0(param_3,*(undefined4 *)(*(int *)(param_2 + 0xdc) + 8),0);
    *(undefined4 *)(param_2 + 0xd0) = 0x15;
    uVar7 = _rand();
    pcVar11 = (char *)(param_1 + -1);
    if (uVar7 % 3 == 1) {
      do {
        pcVar12 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar12 != '\0');
LAB_0043057a:
      builtin_strncpy(pcVar11,"_DECLINE_BET2",0xe);
    }
    else {
      if (uVar7 % 3 == 2) {
        do {
          pcVar12 = pcVar11 + 1;
          pcVar11 = pcVar11 + 1;
        } while (*pcVar12 != '\0');
        goto LAB_004303aa;
      }
      do {
        pcVar12 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar12 != '\0');
LAB_0043036e:
      builtin_strncpy(pcVar11,"_DECLINE_BET1",0xe);
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0xdc) + 0x58) = 4;
    uVar8 = *(undefined4 *)(*(int *)(param_2 + 0xdc) + 8);
    if (*(int *)(param_2 + 200) != 0) {
      FUN_004bc6f0(param_3,uVar8,0);
      uVar7 = _rand();
      pcVar11 = (char *)(param_1 + -1);
      if (uVar7 % 3 == 1) {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_HIGH2",0x12);
      }
      else if (uVar7 % 3 == 2) {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_HIGH3",0x12);
      }
      else {
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (pcVar12[1] != '\0');
        builtin_strncpy(pcVar12 + 1,"_DECLINE_BET_HIGH1",0x12);
      }
      DAT_00714ac4 = DAT_00714ac4 + 1;
      pcVar11[0x12] = '\0';
      if (3 < DAT_00714ac4) {
        DAT_00714ac4 = 1;
      }
      goto code_r0x0043050f;
    }
    FUN_004bc6f0(param_3,uVar8,0);
    *(undefined4 *)(param_2 + 0xd0) = 0x15;
    uVar7 = _rand();
    pcVar11 = (char *)(param_1 + -1);
    if (uVar7 % 3 == 1) {
      do {
        pcVar12 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar12 != '\0');
      goto LAB_0043057a;
    }
    if (uVar7 % 3 != 2) {
      do {
        pcVar12 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar12 != '\0');
      goto LAB_0043036e;
    }
    do {
      pcVar12 = pcVar11 + 1;
      pcVar11 = pcVar11 + 1;
    } while (*pcVar12 != '\0');
LAB_004303aa:
    builtin_strncpy(pcVar11,"_DECLINE_BET3",0xe);
  }
  DAT_00714ac0 = DAT_00714ac0 + 1;
  if (2 < DAT_00714ac0) {
    DAT_00714ac0 = 1;
  }
LAB_004305bc:
  if (local_38 != 0) {
    FUN_0059ade0();
  }
  return;
}

