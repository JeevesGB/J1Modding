// FUN_004b0e80 at 004b0e80

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004b0e80(int param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 *unaff_EBX;
  int iVar8;
  bool bVar9;
  int local_28;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  unaff_EBX[1] = 1;
  *unaff_EBX = &PTR_FUN_006f3780;
  FUN_004094b0();
  iVar8 = 0;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + -4;
  }
  unaff_EBX[2] = param_1;
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1);
  *piVar1 = *piVar1 + 1;
  unaff_EBX[0x48] = 0;
  unaff_EBX[0x4a] = 0;
  unaff_EBX[0x4c] = 0;
  unaff_EBX[0x4b] = 0;
  unaff_EBX[4] = 0;
  if (param_2 != (char *)0x0) {
    pcVar3 = param_2;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    local_28 = (int)pcVar3 - (int)(param_2 + 1);
    if (local_28 != 0) {
      puVar4 = (undefined4 *)FUN_0059b110(&local_28);
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar8 = (**(code **)(*(int *)*puVar4 + 4))(0x1c,8);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_0042a010(iVar8,param_2);
      }
      if (local_28 != 0) {
        FUN_00401420();
        local_28 = 0;
      }
    }
  }
  unaff_EBX[0x46] = 0;
  unaff_EBX[0x47] = 0;
  if (iVar8 == 0) {
    return;
  }
  iVar5 = thunk_FUN_0105b450();
  if (iVar5 != 0) {
    iVar5 = thunk_FUN_01060b10();
    if (iVar5 != 0) {
      thunk_FUN_01060b10();
    }
    uVar6 = thunk_FUN_0105dc80();
    unaff_EBX[4] = uVar6;
  }
  iVar5 = thunk_FUN_0105b450();
  if (iVar5 != 0) {
    iVar5 = thunk_FUN_01060b10();
    if ((iVar5 == 0) || (iVar5 = thunk_FUN_01060b10(), *(int *)(iVar5 + 4) == 0)) {
      *(undefined1 *)(unaff_EBX + 6) = 0;
    }
    else {
      iVar5 = thunk_FUN_01060b10();
      if (iVar5 == 0) {
        pcVar3 = (char *)0x0;
      }
      else {
        iVar5 = thunk_FUN_01060b10();
        pcVar3 = *(char **)(iVar5 + 4);
      }
      pcVar7 = (char *)(unaff_EBX + 6);
      do {
        cVar2 = *pcVar3;
        *pcVar7 = cVar2;
        pcVar3 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
    }
  }
  iVar5 = thunk_FUN_0105b450();
  if (iVar5 == 0) {
    unaff_EBX[5] = 5;
  }
  else {
    uVar6 = FUN_0042a580();
    unaff_EBX[5] = uVar6;
  }
  if ((int)unaff_EBX[5] < 5) {
    unaff_EBX[5] = 5;
  }
  iVar5 = thunk_FUN_0105b450();
  if (iVar5 != 0) {
    uVar6 = FUN_0042a580();
    unaff_EBX[0x46] = uVar6;
  }
  if ((undefined2 *)unaff_EBX[0x4d] != (undefined2 *)unaff_EBX[0x4e]) {
    *(undefined2 *)unaff_EBX[0x4d] = 0;
    unaff_EBX[0x4e] = unaff_EBX[0x4d];
  }
  iVar5 = thunk_FUN_0105b450();
  if (((iVar5 != 0) && (iVar5 = thunk_FUN_01060b10(), iVar5 != 0)) &&
     (iVar5 = thunk_FUN_01060b10(), *(int *)(iVar5 + 4) != 0)) {
    iVar5 = thunk_FUN_01060b10();
    if (iVar5 == 0) {
      pcVar3 = (char *)0x0;
    }
    else {
      iVar5 = thunk_FUN_01060b10();
      pcVar3 = *(char **)(iVar5 + 4);
    }
    pcVar7 = local_24;
    do {
      cVar2 = *pcVar3;
      *pcVar7 = cVar2;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    iVar5 = FUN_005cbe06(local_24,"MaxSpeed");
    if (iVar5 == 0) {
      if (unaff_EBX != (undefined4 *)0x764b0c) goto LAB_004b129f;
    }
    else {
      iVar5 = FUN_005cbe06(local_24,"Doughnut");
      if (iVar5 == 0) {
        if (unaff_EBX != (undefined4 *)0x764b1c) goto LAB_004b129f;
      }
      else {
        iVar5 = FUN_005cbe06(local_24,"UTurn");
        if (iVar5 == 0) {
          if (unaff_EBX != (undefined4 *)0x764b2c) goto LAB_004b129f;
        }
        else {
          iVar5 = FUN_005cbe06(local_24,&DAT_006f37a8);
          if (iVar5 == 0) {
            if (unaff_EBX != (undefined4 *)0x764b3c) goto LAB_004b129f;
          }
          else {
            iVar5 = FUN_005cbe06(local_24,&DAT_006f37a0);
            if (iVar5 == 0) {
              if (unaff_EBX != (undefined4 *)0x764b4c) goto LAB_004b129f;
            }
            else {
              iVar5 = FUN_005cbe06(local_24,"Boomerang");
              if (iVar5 == 0) {
                if (unaff_EBX != (undefined4 *)0x764b5c) goto LAB_004b129f;
              }
              else {
                iVar5 = FUN_005cbe06(local_24,"JTurn");
                if (iVar5 == 0) {
                  if (unaff_EBX != (undefined4 *)0x764b6c) {
LAB_004b129f:
                    /* WARNING: Subroutine does not return */
                    FUN_004093f0();
                  }
                }
                else {
                  iVar5 = FUN_005cbe06(local_24,"Drift");
                  if ((iVar5 == 0) && (unaff_EBX != (undefined4 *)0x764b7c)) goto LAB_004b129f;
                }
              }
            }
          }
        }
      }
    }
  }
  *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + -1;
  FUN_004203d5();
  return;
}

