// FUN_00468320 at 00468320

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00468320(int param_1,int param_2)

{
  char cVar1;
  u_short uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBX;
  int *piVar6;
  bool bVar7;
  int unaff_retaddr;
  int iStack_28;
  int iStack_24;
  u_short auStack_20 [2];
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  FUN_005a9910(&DAT_006eec5c);
  iVar3 = FUN_005a9910("BackMenu");
  iVar4 = DAT_00727c20;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(iVar4 + 4) + 0x614) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_005ae960();
  if (iVar3 != 0) {
    FUN_005ae960();
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x1c))(param_1 + 0x10);
  iVar4 = FUN_005a9910("PLAYERNAME");
  if (iVar4 != 0) {
    FUN_005b2390();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
  }
  piVar6 = *(int **)(param_2 + 0x5c);
  if (piVar6 != *(int **)(param_2 + 0x60)) {
    do {
      iVar4 = *piVar6;
      iVar3 = FUN_005cbe06(iVar4 + 0x38,"GAMESPY");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x58) = 1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
  thunk_FUN_0041d64d();
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  iVar4 = FUN_005a9910("VERSION");
  if (iVar4 != 0) {
    if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
      **(undefined2 **)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
    if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
      **(undefined2 **)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
    }
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  bVar7 = DAT_0075dd2c == 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  if (bVar7) {
    if (DAT_0075dd30 != 0) {
      DAT_0075dd30 = 0;
      iVar4 = _sscanf(&DAT_0075dd34,"%d.%d.%d.%d:%d",&iStack_28,&stack0xffffffd4,&iStack_24,
                      &iStack_1c,auStack_20);
      if (iVar4 == 5) {
        thunk_FUN_01062b40();
        uStack_14 = 0;
        uStack_18 = 2;
        uVar2 = htons(auStack_20[0]);
        uStack_18 = CONCAT22(uVar2,(undefined2)uStack_18);
        iVar4 = FUN_00597680();
        iVar3 = DAT_0079d29c + iVar4 * 0x18;
        *(undefined4 *)(iVar3 + 4) = uStack_18;
        *(int *)(iVar3 + 8) =
             ((iStack_1c * 0x100 + iStack_24) * 0x100 + unaff_EBX) * 0x100 + iStack_28;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 1;
        iVar3 = thunk_FUN_01060dc0();
        if (iVar3 != -1) {
          piVar6 = (int *)(iVar4 * 0x18 + DAT_0079d29c);
          *piVar6 = *piVar6 + -1;
        }
        iVar4 = *(int *)(unaff_retaddr + 0x40);
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar5 = "online_connect_gs";
          *(undefined4 *)(iVar4 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar4 + -0x6f1934] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
        return 1;
      }
    }
    *(undefined **)(param_1 + 0x34) = &DAT_0098967f;
    return 1;
  }
  DAT_0075dd2c = 0;
  thunk_FUN_01062b40();
  iVar4 = *(int *)(param_2 + 0x40);
  _DAT_0075de7c = 1;
  if (*(int *)(iVar4 + 0xbc) == 0) {
    pcVar5 = "online_connect_gs";
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar4 + -0x6f1934] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

