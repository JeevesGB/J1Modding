// FUN_004c9d30 at 004c9d30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c9d30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint *puStack_134;
  undefined2 *puStack_114;
  undefined2 *puStack_110;
  char acStack_104 [128];
  undefined1 auStack_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = *(int *)(DAT_00727c20 + 4);
  puVar3 = *(uint **)(DAT_00727c20 + 0x30);
  iVar5 = FUN_004a6420();
  FUN_004094b0();
  piVar4 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x6c);
  puStack_134 = puVar3 + 4;
  *(undefined4 *)(param_1 + 0x58) = 0;
  uVar8 = 0;
  do {
    uVar1 = uVar8 + 1;
    FUN_0059c000("%dInfo2",uVar1);
    if ((acStack_104[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar9 = *piVar10;
        iVar6 = FUN_005cbe06(iVar9 + 0x38,acStack_104);
        if (iVar6 == 0) goto LAB_004c9df1;
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    iVar9 = 0;
LAB_004c9df1:
    if ((((puStack_134[1] == 0) && (uVar8 < *puVar3)) && (*(int *)(iVar2 + 0x61c) != 0)) &&
       (*(int *)(iVar2 + 0x614) == 0)) {
      FUN_004b9b90(acStack_104);
      if (0 < (int)puVar3[*puStack_134 * 5 + 0x9d]) {
        FUN_004a3a30(puVar3[*puStack_134 * 5 + 0x9d],auStack_84);
        FUN_0059c000("%s ($%s)",acStack_104,auStack_84);
      }
      FUN_0049a580();
      iVar9 = *(int *)(iVar9 + 0x108);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
        *(undefined4 *)(iVar9 + 0x18) = 1;
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        *(undefined4 *)(iVar9 + 0x20) = 0;
        *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
      }
    }
    else if (*(undefined2 **)(iVar9 + 0x10c) != *(undefined2 **)(iVar9 + 0x110)) {
      **(undefined2 **)(iVar9 + 0x10c) = 0;
      *(undefined4 *)(iVar9 + 0x110) = *(undefined4 *)(iVar9 + 0x10c);
    }
    if (((puStack_134[1] == 0) && (uVar8 < *puVar3)) &&
       ((*piVar4 != 0 && (*puStack_134 == piVar4[2])))) {
      iVar9 = FUN_005a9910(acStack_104);
      if (puStack_114 != puStack_110) {
        *puStack_114 = 0;
        puStack_110 = puStack_114;
      }
      FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
      FUN_0040abc0();
      FUN_005b2390();
      iVar9 = *(int *)(iVar9 + 0x108);
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
        *(undefined4 *)(iVar9 + 0x18) = 1;
        *(undefined4 *)(iVar9 + 0x1c) = 0;
        *(undefined4 *)(iVar9 + 0x20) = 0;
        *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
      }
    }
    FUN_0059c000("bet%d",uVar1);
    if ((acStack_104[0] != '\0') &&
       (piVar10 = *(int **)(param_2 + 0x5c), piVar10 != *(int **)(param_2 + 0x60))) {
      do {
        iVar9 = *piVar10;
        iVar6 = FUN_005cbe06(iVar9 + 0x38,acStack_104);
        if (iVar6 == 0) {
          if (iVar9 != 0) {
            iVar6 = *(int *)(DAT_00727c20 + 0x6c);
            *(undefined4 *)(iVar9 + 0x58) = 1;
            if (((((*(int *)(iVar2 + 0x614) != 0) && (*(char *)(iVar5 + 2) == '\0')) &&
                 (*(char *)(iVar5 + 3) == '\0')) &&
                (((*(int *)(iVar6 + 0x80) == 0 && (puStack_134[1] == 0)) &&
                 ((uVar8 = *puStack_134, uVar8 != 0 &&
                  ((*(int *)(iVar6 + 0x5c + uVar8 * 4) == 0 && (iVar7 = FUN_0042e570(), iVar7 == 0))
                  )))))) && (FUN_004b17b0(uVar8), *(int *)(iVar6 + 0x38) < *(int *)(iVar2 + 0xc))) {
              *(undefined4 *)(iVar9 + 0x58) = 0;
              *(int *)(param_1 + 0x40 + *(int *)(param_1 + 0x58) * 4) = iVar9;
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
            }
            if (((*(int *)(iVar2 + 0x61c) != 0) && (puStack_134[1] == 0)) &&
               (puVar3[*puStack_134 * 5 + 0x9d] == 0)) {
              *(undefined4 *)(iVar9 + 0x58) = 0;
              *(int *)(param_1 + 0x40 + *(int *)(param_1 + 0x58) * 4) = iVar9;
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
            }
          }
          break;
        }
        piVar10 = piVar10 + 1;
      } while (piVar10 != *(int **)(param_2 + 0x60));
    }
    puStack_134 = puStack_134 + 0x19;
    uVar8 = uVar1;
    if (5 < uVar1) {
      if (puStack_114 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

