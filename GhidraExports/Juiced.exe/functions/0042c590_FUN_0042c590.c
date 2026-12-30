// FUN_0042c590 at 0042c590

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0042c590(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined2 *unaff_EBP;
  int *piVar4;
  int *piVar5;
  int unaff_EDI;
  int iVar6;
  bool in_ZF;
  bool bVar7;
  int iStack0000001c;
  undefined2 *in_stack_00000024;
  undefined2 *in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000058;
  int in_stack_00000060;
  undefined4 uVar8;
  
  *(undefined4 *)(unaff_EDI + 0x20) = 0xffffffff;
  if (in_ZF) {
    iVar1 = FUN_005a9910("Race_Menu");
    FUN_005aeb60();
    *(undefined4 *)(iVar1 + 0x100) = 1;
    FUN_005a9a30(unaff_EBX,"Cross",unaff_EBP);
    iStack0000001c = 0;
    do {
      iVar6 = iStack0000001c + 1;
      piVar5 = (int *)(param_4 + (iStack0000001c + *(int *)(param_4 + 0x5120) * 5) * 0xd4);
      in_stack_00000034 = iVar6;
      FUN_0059c000(&DAT_006eea20,iVar6);
      if (in_stack_00000024 != in_stack_00000028) {
        *in_stack_00000024 = 0;
        in_stack_00000028 = in_stack_00000024;
      }
      FUN_0040abc0();
      if (*piVar5 == 0) {
        uVar8 = (&DAT_00765bf0)[piVar5[3] * 4];
      }
      else if ((0x6c < piVar5[5]) || (uVar8 = DAT_0075f230, (&DAT_00710ac0)[piVar5[5] * 0x25] != 4))
      {
        uVar8 = (&DAT_0075f200)[*piVar5 * 4];
      }
      FUN_00429880(uVar8);
      FUN_005aeea0(iVar1,&stack0x00000024,(float)iStack0000001c,0,0,0xffffffff);
      FUN_0059c000("tick%d",iVar6);
      if (piVar5[0x34] == 0) {
        piVar4 = *(int **)(in_stack_00000060 + 0x5c);
        if (piVar4 != *(int **)(in_stack_00000060 + 0x60)) {
          do {
            iVar6 = *piVar4;
            iVar3 = FUN_005cbe06(iVar6 + 0x38,&stack0x00000038);
            if (iVar3 == 0) {
              *(undefined4 *)(iVar6 + 0x58) = 1;
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != *(int **)(in_stack_00000060 + 0x60));
        }
      }
      else {
        FUN_005a9a30(in_stack_00000060,&stack0x00000038,0);
      }
      if (piVar5[0x33] == 0) {
        if ((iStack0000001c == 4) &&
           (piVar4 = *(int **)(in_stack_00000060 + 0x5c),
           piVar4 != *(int **)(in_stack_00000060 + 0x60))) {
          do {
            iVar6 = *piVar4;
            iVar3 = FUN_005cbe06(iVar6 + 0x38,"Cross");
            if (iVar3 == 0) {
              *(undefined4 *)(iVar6 + 0x58) = 1;
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != *(int **)(in_stack_00000060 + 0x60));
        }
      }
      else if ((iStack0000001c < 0) ||
              (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 <= iStack0000001c)) {
        uRam00000000 = 0;
      }
      else {
        **(undefined4 **)(*(int *)(iVar1 + 0x11c) + iStack0000001c * 4) = 0;
      }
      if (((piVar5[0x34] == 0) && (piVar5[0x33] == 0)) && (unaff_EBP == (undefined2 *)0x0)) {
        unaff_EBP = (undefined2 *)0x1;
        FUN_005af510(0);
      }
      iStack0000001c = in_stack_00000034;
    } while (in_stack_00000034 < 5);
    *(undefined4 *)(param_5 + 0xc) = 0;
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0xc,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar6 = in_stack_00000058;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0045b560();
    }
    *(int *)(param_3 + 0x10) = iVar1;
    if (iVar1 != 0) {
      thunk_FUN_01060b50(0xbf4ccccd);
      iVar1 = 0;
      do {
        thunk_FUN_010589b0(&DAT_00710a7c +
                           *(int *)(param_2 + 0x14 + (iVar1 + *(int *)(param_2 + 0x5120) * 5) * 0xd4
                                   ) * 0x94);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
    }
    puVar2 = (undefined4 *)FUN_0059af90();
    bVar7 = DAT_0075e73c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x50,8);
    if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar7) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      piVar5 = *(int **)(iVar6 + 0x5c);
      if (piVar5 != *(int **)(iVar6 + 0x60)) {
        do {
          param_4 = *piVar5;
          iVar1 = FUN_005cbe06(param_4 + 0x38,"ORIGIN");
          if (iVar1 == 0) goto LAB_0042c93d;
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(iVar6 + 0x60));
      }
      param_4 = 0;
LAB_0042c93d:
      piVar5 = *(int **)(iVar6 + 0x5c);
      if (piVar5 != *(int **)(iVar6 + 0x60)) {
        do {
          iVar1 = *piVar5;
          iVar3 = FUN_005cbe06(iVar1 + 0x38,&DAT_006eea08);
          if (iVar3 == 0) goto LAB_0042c96a;
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(iVar6 + 0x60));
      }
      iVar1 = 0;
LAB_0042c96a:
      piVar5 = *(int **)(in_stack_00000060 + 0x5c);
      if (piVar5 != *(int **)(in_stack_00000060 + 0x60)) {
        do {
          iVar6 = *piVar5;
          iVar3 = FUN_005cbe06(iVar6 + 0x38,"CAR3D");
          if (iVar3 == 0) goto LAB_0042c99f;
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)(in_stack_00000060 + 0x60));
      }
      iVar6 = 0;
LAB_0042c99f:
      puVar2[0xf] = 0;
      puVar2[0x10] = 0;
      FUN_0059ac60();
      InitializeCriticalSection((LPCRITICAL_SECTION)puVar2[0x12]);
      puVar2[4] = param_4;
      puVar2[3] = iVar1;
      puVar2[1] = iVar6;
      puVar2[2] = 0;
      *puVar2 = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar2[5] = 0x3f19999a;
      puVar2[0xc] = 1;
      puVar2[0xd] = 1;
      puVar2[6] = 0;
      puVar2[7] = 0x43340000;
      puVar2[8] = 0xc43e0000;
      puVar2[0x13] = 0x3f19999a;
      puVar2[0x11] = 0;
      puVar2[0xe] = 1;
      iVar6 = in_stack_00000060;
    }
    *(undefined4 **)(param_5 + 0x14) = puVar2;
    piVar5 = *(int **)(iVar6 + 0x5c);
    if (piVar5 != *(int **)(iVar6 + 0x60)) {
      do {
        iVar1 = *piVar5;
        iVar3 = FUN_005cbe06(iVar1 + 0x38,"FADEBOX");
        if (iVar3 == 0) goto LAB_0042ca51;
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(iVar6 + 0x60));
    }
    iVar1 = 0;
LAB_0042ca51:
    iVar6 = SUB_0075dc74;
    *(int *)(param_5 + 0x18) = iVar1;
    FUN_0042ace0(*(undefined4 *)(iVar6 + 0x8c));
    *(undefined4 *)(param_5 + 0x1c) = 0;
    DAT_0075dccc = (undefined2 *)0x0;
    bVar7 = in_stack_00000024 == (undefined2 *)0x0;
  }
  else {
    FUN_0042d770(unaff_EBX);
    DAT_0075dccc = unaff_EBP;
    *(undefined2 **)(unaff_EDI + 0x20) = unaff_EBP;
    bVar7 = in_stack_00000024 == unaff_EBP;
  }
  if (!bVar7) {
    FUN_0059ade0();
  }
  return 1;
}

