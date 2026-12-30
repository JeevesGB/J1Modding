// FUN_004c0120 at 004c0120

undefined4 __thiscall FUN_004c0120(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  
  FUN_005a5d80(param_2);
  FUN_004094b0();
  iVar3 = *(int *)(DAT_00727c20 + 4);
  iVar1 = *(int *)(iVar3 + 0x610);
  if (DAT_0075ef90 != DAT_0075ef94) {
    *DAT_0075ef90 = 0;
    DAT_0075ef94 = DAT_0075ef90;
  }
  FUN_0040abc0();
  if (DAT_0075f020 != DAT_0075f024) {
    *DAT_0075f020 = 0;
    DAT_0075f024 = DAT_0075f020;
  }
  FUN_0040abc0();
  iVar4 = DAT_00727c20;
  thunk_FUN_01058d10();
  *(undefined4 *)(iVar3 + 0x634) = 0;
  iVar3 = *(int *)(iVar4 + 0x78);
  if (*(int *)(iVar3 + 0x20) == iVar1) {
    *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x1c);
  }
  else {
    *(undefined4 *)(iVar3 + 0x18) = 0xd;
  }
  iVar3 = *(int *)(iVar4 + 0x78);
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0xd;
  thunk_FUN_010680c0();
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(DAT_00727c20 + 4) + 0x610);
  FUN_005a9910("RaceMenu");
  FUN_005aeb60();
  uVar2 = FUN_005a9910("CrewLogo");
  FUN_005b2d00(uVar2);
  uVar2 = FUN_005a9910("CD_Leader");
  FUN_005b2d00(uVar2);
  iVar3 = FUN_005a9910(&DAT_006f3c40);
  if (&DAT_0075f020 + *(char *)(*(int *)(param_1 + 0x10) + 0xc) * 4 == (undefined2 **)auStack_18) {
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar4 = FUN_005a9910("Location");
    iVar3 = *(int *)(DAT_00727c20 + 8 + *(char *)(*(int *)(param_1 + 0x10) + 0xd) * 4);
    if (&DAT_00760eb0 + (&DAT_00710abc)[*(int *)(iVar3 + 0x1c4) * 0x25] * 4 == auStack_18) {
      FUN_005b2390();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
      thunk_FUN_0105d050(param_1);
      iVar4 = SUB_0075dc74;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x80) + 8 + *(char *)(unaff_EBX + 0xc) * 4) + 0x2d4)
           = 0;
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x80) + 8 + *(char *)(unaff_EBX + 0xc) * 4) + 0x2d8)
           = 0;
      puVar5 = (undefined4 *)FUN_0059af90();
      if (DAT_0075e73c != 0) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar4 = (**(code **)(*(int *)*puVar5 + 4))(0xc,8);
      if (iVar4 != 0) {
        if (iVar3 != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar4 == 0) {
          iVar3 = 0;
          unaff_ESI = unaff_EBX;
        }
        else {
          iVar3 = FUN_0045b560();
          param_2 = uStack_c;
        }
        *(int *)(param_1 + 0xc) = iVar3;
        if (iVar3 != 0) {
          thunk_FUN_01060b50(0xbecccccd);
        }
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        puVar7 = &DAT_00710a7c + *(int *)(unaff_ESI + 0x38) * 0x94;
        uVar6 = 0x4c0469;
        FUN_0045b5d0(uVar2,puVar7,1);
        uVar8 = 0x4c0474;
        iVar3 = thunk_FUN_01059b40();
        if ((iVar3 != 0) &&
           ((*(int *)(unaff_ESI + 0x14) <= *(int *)(unaff_EBP + 0xc) ||
            (*(char *)(unaff_ESI + 0xc) == '\0')))) {
          iVar3 = *(int *)(unaff_ESI + 0x10);
          uVar8 = 0xffffffff;
          puVar7 = (undefined *)0x0;
          uVar2 = 0;
          uVar6 = 0x40000000;
          if (iVar3 == 0) {
            puVar5 = &DAT_00766230;
          }
          else if (iVar3 == 2) {
            puVar5 = &DAT_00766220;
          }
          else if (iVar3 == 5) {
            puVar5 = &DAT_00766240;
          }
          else {
            puVar5 = &DAT_00766250;
          }
          FUN_005aeea0(unaff_EDI,puVar5,0x40000000,0,0,0xffffffff);
        }
        if (*(int *)(unaff_ESI + 0x10) == 2) {
          FUN_00429e20();
          thunk_FUN_01066da0(uVar6,uVar2,puVar7,uVar8);
        }
        if ((((*(char *)(unaff_ESI + 2) == '\0') && (*(char *)(unaff_ESI + 3) == '\0')) &&
            (iVar3 = *(int *)(unaff_ESI + 0x10), iVar3 != 2)) && (iVar3 != 0)) {
          if (iVar3 == 5) {
            puVar5 = &DAT_00766270;
          }
          else {
            puVar5 = &DAT_00766280;
          }
          FUN_005aeea0(unaff_EDI,puVar5,0x40400000,0,0,0xffffffff);
        }
        iVar3 = DAT_00727c20;
        *(undefined4 *)(unaff_EDI + 0x58) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 4) + 0x630) = 0;
        FUN_004b2d60(unaff_EBX,unaff_ESI,param_2);
        if (iVar1 != 0) {
          FUN_0059ade0();
        }
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

