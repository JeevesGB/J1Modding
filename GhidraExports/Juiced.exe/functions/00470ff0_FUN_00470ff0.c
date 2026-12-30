// FUN_00470ff0 at 00470ff0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00470ff0(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint local_40;
  uint local_3c;
  int *local_38;
  undefined4 *puStack_34;
  char acStack_1c [12];
  char acStack_10 [12];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar8 = param_2;
  iVar1 = FUN_0046df80(param_2,8,1);
  if (iVar1 == 0) {
    uVar6 = 0;
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
      do {
        thunk_FUN_01067700(iVar8,param_2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
    }
    puStack_34 = (undefined4 *)(param_1 + 0x48c);
    local_38 = (int *)(param_1 + 0x24);
    piVar5 = (int *)(param_1 + 0x75c);
    local_40 = 0;
    local_3c = 0;
    do {
      if (local_40 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
        iVar8 = piVar5[0xc];
        if (iVar8 != 0) {
          FUN_005b2390();
          iVar8 = *(int *)(iVar8 + 0x108);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
            *(undefined4 *)(iVar8 + 0x18) = 1;
            *(undefined4 *)(iVar8 + 0x1c) = 0;
            *(undefined4 *)(iVar8 + 0x20) = 0;
            *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
          }
        }
        if (local_40 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
          iVar8 = local_3c + 0xbc + DAT_007691b0;
        }
        else {
          iVar8 = 0;
        }
        if (*(int *)(iVar8 + 4) == 0) {
          *(undefined4 *)(piVar5[-6] + 0x58) = 1;
          *(undefined4 *)(*piVar5 + 0x58) = 0;
        }
        else {
          *(undefined4 *)(piVar5[-6] + 0x58) = 0;
          *(undefined4 *)(*piVar5 + 0x58) = 1;
        }
        iVar8 = DAT_0075e02c + 1;
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        DAT_0075e02c = iVar8;
        puVar2 = (undefined2 *)FUN_004eea60(0x10);
        *puVar2 = 0;
        if (*local_38 != 0) {
          FUN_0040abc0();
        }
        iVar8 = piVar5[0x12];
        FUN_005b2390();
        iVar8 = *(int *)(iVar8 + 0x108);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 4);
          *(undefined4 *)(iVar8 + 0x18) = 1;
          *(undefined4 *)(iVar8 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x20) = 0;
          *(undefined4 *)(iVar8 + 0x24) = 0x3fc00000;
        }
        if (((DAT_0075e024 != (int *)0x0) &&
            (FUN_0059c000("voice%d",local_40 + 1), acStack_1c[0] != '\0')) &&
           (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
          do {
            iVar8 = *piVar7;
            iVar1 = FUN_005cbe06(iVar8 + 0x38,acStack_1c);
            if (iVar1 == 0) {
              if ((iVar8 == 0) ||
                 (iVar3 = FUN_004ea010(), piVar7 = DAT_0075e024, iVar1 = DAT_0075e020, iVar3 == -1))
              break;
              if ((local_40 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
                 (*(int *)(local_3c + DAT_007691b0) == -1)) {
                iVar3 = FUN_0055baf0();
                if (iVar3 == 0) {
LAB_00471374:
                  *(undefined4 *)(iVar8 + 0x58) = 1;
                  break;
                }
                *(undefined4 *)(iVar8 + 0x58) = 0;
                if (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2 == 0) {
                  uVar4 = 0xffffffff;
                }
                else {
                  uVar4 = **(undefined4 **)(iVar1 + 0x14);
                }
                iVar8 = (**(code **)(*piVar7 + 0x20))(uVar4);
                if (iVar8 != 0) {
                  FUN_005b2d70();
                  break;
                }
              }
              else {
                *(undefined4 *)(iVar8 + 0x58) = 0;
                iVar1 = FUN_0055be40(iVar3);
                if (iVar1 != 0) {
                  FUN_005b2d70();
                  break;
                }
                iVar1 = FUN_0055b6d0(iVar3);
                if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) goto LAB_00471374;
                iVar8 = (**(code **)(*DAT_0075e024 + 0x2c))(iVar3);
                if (iVar8 != 0) {
                  FUN_005b2d70();
                  break;
                }
              }
              FUN_005b2d70();
              break;
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != *(int **)(param_2 + 0x60));
        }
        if (puVar2 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
      else {
        *(undefined4 *)(piVar5[-6] + 0x58) = 1;
        *(undefined4 *)(*piVar5 + 0x58) = 1;
        iVar8 = piVar5[0xc];
        if ((iVar8 != 0) && (*(undefined2 **)(iVar8 + 0x10c) != *(undefined2 **)(iVar8 + 0x110))) {
          **(undefined2 **)(iVar8 + 0x10c) = 0;
          *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x10c);
        }
        iVar8 = piVar5[0x12];
        if ((iVar8 != 0) && (*(undefined2 **)(iVar8 + 0x10c) != *(undefined2 **)(iVar8 + 0x110))) {
          **(undefined2 **)(iVar8 + 0x10c) = 0;
          *(undefined4 *)(iVar8 + 0x110) = *(undefined4 *)(iVar8 + 0x10c);
        }
        *local_38 = 0;
        puVar9 = puStack_34;
        for (iVar8 = 0x1d; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        FUN_0059c000("voice%d",local_40 + 1);
        if ((acStack_10[0] != '\0') &&
           (piVar7 = *(int **)(param_2 + 0x5c), piVar7 != *(int **)(param_2 + 0x60))) {
          do {
            iVar8 = *piVar7;
            iVar1 = FUN_005cbe06(iVar8 + 0x38,acStack_10);
            if (iVar1 == 0) {
              if (iVar8 != 0) {
                *(undefined4 *)(iVar8 + 0x58) = 1;
              }
              break;
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != *(int **)(param_2 + 0x60));
        }
      }
      local_40 = local_40 + 1;
      local_38 = local_38 + 0x2f;
      puStack_34 = puStack_34 + 0x1d;
      local_3c = local_3c + 0x208;
      piVar5 = piVar5 + 1;
    } while (local_3c < 0xc30);
    FUN_00470a10();
    FUN_004715d0();
  }
  return 1;
}

