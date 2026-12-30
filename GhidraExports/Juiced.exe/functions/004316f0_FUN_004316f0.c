// FUN_004316f0 at 004316f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004316f0(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  bool bVar10;
  int local_74;
  undefined1 local_64 [96];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar3 = _rand();
  puVar8 = (undefined4 *)(param_1 + -1);
  if (uVar3 % 3 == 1) {
    do {
      pcVar9 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    } while (*pcVar9 != '\0');
    pcVar9 = "_PLAYER_ACCEPT_CHALLENGE2";
  }
  else if (uVar3 % 3 == 2) {
    do {
      pcVar9 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    } while (*pcVar9 != '\0');
    pcVar9 = "_PLAYER_ACCEPT_CHALLENGE3";
  }
  else {
    do {
      pcVar9 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    } while (*pcVar9 != '\0');
    pcVar9 = "_PLAYER_ACCEPT_CHALLENGE1";
  }
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    puVar8 = puVar8 + 1;
  }
  DAT_00714ac8 = DAT_00714ac8 + 1;
  *(undefined2 *)puVar8 = *(undefined2 *)pcVar9;
  if (3 < DAT_00714ac8) {
    DAT_00714ac8 = 1;
  }
  if (*(int *)(*(int *)(param_2 + 0xdc) + 0x18) == 0) {
    if (*(int *)(param_2 + 0x20) == 0) {
      iVar7 = *(int *)(*(int *)(param_2 + 0xdc) + 8);
      iVar5 = SUB_0075dc74[0x20];
      FUN_004094b0();
      iVar5 = *(int *)(iVar5 + 8 + iVar7 * 4);
      iVar4 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
      if (iVar4 == 4) {
        FUN_0042e410();
      }
      else {
        FUN_0040abc0();
        FUN_00429880(DAT_00760630);
      }
      FUN_0040abc0();
      FUN_00429880(DAT_0075f430);
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_0059c000(&DAT_006ee9c4,0x14);
      FUN_0040abc0();
      _DAT_007217e8 = (float)*(int *)(iVar5 + 0x70);
      _DAT_007217ec = 0x41a00000;
      _DAT_007217f4 = _DAT_007217e8 + 20.0;
      _DAT_007217f0 = 0x3ecccccc;
      _DAT_007217e4 = iVar7;
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    fVar1 = *(float *)(*(int *)(param_2 + 0xdc) + 0x1c);
    if (*(int *)(param_2 + 0x20) == 0) {
      if (*(int *)(param_2 + 0x24) == 0) {
        iVar7 = (int)ROUND(fVar1);
      }
      else {
        iVar7 = (int)ROUND(fVar1) * 2;
      }
    }
    else {
      iVar7 = (int)ROUND(fVar1) / 2;
    }
    FUN_004b1980(iVar7);
    FUN_004094b0();
    iVar7 = *(int *)(SUB_0075dc74[0x20] + 8 + *(int *)(*(int *)(param_2 + 0xdc) + 8) * 4);
    FUN_0059c000("%s (%s)",iVar7 + 0xde,(&PTR_s_Player_s_crew_00717730)[*(short *)(iVar7 + 0x78)]);
    iVar5 = thunk_FUN_010596b0(0,local_64,(int)*(short *)(iVar7 + 0x78));
    if (iVar5 != 0) {
      FUN_0040abc0();
      FUN_0040abc0();
      FUN_00429880((&DAT_0075ef90)[*(short *)(iVar7 + 0x78) * 4]);
      FUN_0040abc0();
      FUN_00429880(DAT_00760810);
      FUN_00429e20();
      FUN_005a7f40(0);
      if ((DAT_0075e818 != (int *)0x0) &&
         (iVar7 = FUN_005cbe06(*(int *)(param_2 + 0x58) + 0xc0,&DAT_0075cbb8), piVar2 = DAT_0075e818
         , iVar7 == 0)) {
        iVar7 = *DAT_0075e818;
        DAT_0075e818[9] = 1;
        (**(code **)(iVar7 + 4))();
        (**(code **)(*piVar2 + 4))();
      }
    }
    if (local_74 != 0) {
      FUN_0059ade0();
    }
  }
  else {
    if (*(int *)(param_2 + 0x30) != 0) {
      FUN_0045a1f0(*(int *)(param_2 + 0x30));
      FUN_0059ade0();
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      FUN_0045a1f0(*(int *)(param_2 + 0x44));
      FUN_0059ade0();
    }
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    puVar8 = (undefined4 *)FUN_0059af90();
    bVar10 = DAT_0075e73c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar8 + 4))(0xbc,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = thunk_FUN_0106bc20();
    }
    *(undefined4 *)(param_2 + 0x14) = uVar6;
    thunk_FUN_01069680();
    iVar7 = FUN_004a6420();
    *(undefined1 *)(iVar7 + 1) = 1;
    FUN_004b84b0();
  }
  puVar8 = SUB_0075dc74;
  iVar7 = DAT_00727c20;
  *(undefined4 *)(param_2 + 0xd0) = 0x14;
  uVar6 = thunk_FUN_010649d0(*(undefined4 *)(puVar8[0x20] + 0x6c));
  *(undefined4 *)(*(int *)(iVar7 + 0x30) + 0x374) = uVar6;
  *(undefined4 *)(*(int *)(iVar7 + 0x30) + 0x370) = 1;
  return;
}

