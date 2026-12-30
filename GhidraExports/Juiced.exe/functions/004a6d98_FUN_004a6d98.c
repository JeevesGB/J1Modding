// FUN_004a6d98 at 004a6d98

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004a6d98(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined4 uStack00000004;
  undefined4 in_stack_00000030;
  
  iVar9 = *(int *)(SUB_0075dc74 + 0x80);
  uStack00000004 = *(undefined4 *)(SUB_0075dc74 + 0x54);
  iVar10 = *(int *)(iVar9 + 4);
  switch(in_stack_00000030) {
  case 0:
    FUN_0042b650();
    return;
  case 1:
    *(undefined **)(iVar10 + 0xc) = &DAT_00989680;
    return;
  case 2:
    iVar10 = 1;
    piVar6 = (int *)(iVar9 + 0xc);
    do {
      thunk_FUN_01062de0();
      thunk_FUN_01062de0();
      FUN_004a6d50(*piVar6,0x44fa0000);
      piVar1 = (int *)*piVar6;
      iVar9 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *piVar1 * 4);
      *(undefined4 *)(iVar9 + 0x2d4) = 0;
      *(undefined4 *)(iVar9 + 0x2d8) = 0;
      piVar1[0x18] = 1;
      thunk_FUN_0042016c((float)*piVar1,0,0);
      FUN_0059c000("%s (%s)",*piVar6 + 0xde,
                   (&PTR_s_Player_s_crew_00717730)[*(short *)(*piVar6 + 0x78)]);
      thunk_FUN_010596b0(0,&stack0x00000008,iVar10);
      iVar10 = iVar10 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar10 < 9);
    thunk_FUN_01062a20();
    FUN_004b5c00();
    FUN_004b5c00();
    return;
  case 3:
    iVar9 = 0;
    puVar7 = (undefined4 *)(iVar10 + 0x262);
    do {
      thunk_FUN_01062de0();
      thunk_FUN_0105c900(100);
      *(undefined4 *)((int)puVar7 + -0x212) = 0xa0a0a0a;
      *(undefined4 *)((int)puVar7 + -0x20e) = 0xa0a0a0a;
      *(undefined2 *)((int)puVar7 + -0x20a) = 0xa0a;
      *puVar7 = 0xa0a0a0a;
      puVar7[1] = 0xa0a0a0a;
      *(undefined2 *)(puVar7 + 2) = 0xa0a;
      *(undefined1 *)(iVar10 + 0x474 + iVar9) = 10;
      iVar5 = SUB_0075dc74;
      iVar9 = iVar9 + 1;
      puVar7 = (undefined4 *)((int)puVar7 + 10);
    } while (iVar9 < 0x35);
    puVar7 = (undefined4 *)(iVar10 + 0x50);
    for (iVar9 = 0x84; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar7 = 0x3030303;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = 0x303;
    FUN_004b5c00();
    FUN_004b5c00();
    pcVar8 = s_celica_007157f0;
    while (piVar6 = *(int **)(*(int *)(iVar5 + 0x80) + 0x84),
          (piVar6[1] - *piVar6 & 0xfffffffcU) != 0xdc) {
      puVar7 = (undefined4 *)FUN_0059af90();
      bVar11 = DAT_0075e73c != 0;
      if (bVar11) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar9 = (**(code **)(*(int *)*puVar7 + 4))(0xbc,8);
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar11) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar9 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)thunk_FUN_0105cbb0();
      }
      uVar3 = thunk_FUN_01068ef0();
      *puVar7 = uVar3;
      iVar9 = *(int *)(unaff_EBX + 0x14);
      iVar10 = *(int *)(unaff_EBX + 0x10);
      uVar4 = _rand();
      puVar2 = *(undefined4 **)
                (*(int *)(unaff_EBX + 0x10) + (uVar4 % (uint)(iVar9 - iVar10 >> 2)) * 4);
      puVar7[6] = *puVar2;
      puVar7[7] = puVar2[1];
      puVar7[8] = puVar2[2];
      FUN_0048e500();
      if (puVar7[0x2d] == 0) {
        FUN_00555b50(puVar7 + 0x2d);
      }
      iVar9 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      puVar2 = *(undefined4 **)(iVar9 + 4);
      if (puVar2 == *(undefined4 **)(iVar9 + 0xc)) {
        FUN_00596120(puVar2,&stack0x00000000,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = puVar7;
        }
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 4;
      }
      pcVar8 = pcVar8 + 0x40;
      iVar5 = SUB_0075dc74;
      if (0x7164ef < (int)pcVar8) {
        return;
      }
    }
    break;
  case 4:
    iVar10 = 0;
    do {
      if (iVar10 == -1) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar9 + 0x44 + iVar10 * 4);
      }
      if (*(int *)(iVar5 + 0xac) == 0) {
        thunk_FUN_00406a7f();
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 4);
    return;
  case 5:
    *param_1 = 1;
    return;
  case 6:
    param_1[1] = 1;
    return;
  case 7:
    FUN_004a6d90(0);
    FUN_004a6d90(1);
    FUN_004a6d90(2);
    FUN_004a6d90(3);
    FUN_004a6d90(4);
    *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x628) = 0;
  }
  return;
}

