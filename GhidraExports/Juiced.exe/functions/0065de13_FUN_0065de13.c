// FUN_0065de13 at 0065de13

int __fastcall FUN_0065de13(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_8;
  
  iVar4 = FUN_0065051e();
  if ((((-1 < iVar4) && (iVar4 = FUN_00650cc5(), -1 < iVar4)) &&
      (iVar4 = FUN_00659650(), -1 < iVar4)) &&
     ((iVar4 = FUN_0064bcae(), -1 < iVar4 && (iVar4 = FUN_00652326(), -1 < iVar4)))) {
    uVar13 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar13 * 4);
        if ((*puVar1 & 0xfff00000) == 0x10200000) {
          *puVar1 = puVar1[3] & 0xfffff | 0x10000000;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(uint *)(param_1 + 0xc));
    }
    if ((*(byte *)(param_1 + 0xcc) & 4) == 0) {
      iVar4 = FUN_00654492();
      if ((-1 < iVar4) && (iVar4 = FUN_006509df(), -1 < iVar4)) {
        local_8 = 0;
        do {
          iVar4 = FUN_00658aa7();
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else if (iVar4 < 0) {
            return iVar4;
          }
          iVar5 = FUN_00650cc5();
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else if (iVar5 < 0) {
            return iVar5;
          }
          iVar6 = FUN_0065981c();
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else if (iVar6 < 0) {
            return iVar6;
          }
          iVar7 = FUN_00659cf4(0);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else if (iVar7 < 0) {
            return iVar7;
          }
          iVar8 = FUN_00651177();
          if (iVar8 == 0) {
            iVar8 = 0;
          }
          else if (iVar8 < 0) {
            return iVar8;
          }
          iVar9 = FUN_00659f7b();
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else if (iVar9 < 0) {
            return iVar9;
          }
          iVar10 = FUN_00651648();
          if (iVar10 == 0) {
            iVar10 = 0;
          }
          else if (iVar10 < 0) {
            return iVar10;
          }
          iVar11 = FUN_0065194c();
          if (iVar11 == 0) {
            iVar11 = 0;
          }
          else if (iVar11 < 0) {
            return iVar11;
          }
          iVar12 = FUN_0065b7ca();
          if (iVar12 == 0) {
            iVar12 = 0;
          }
          else if (iVar12 < 0) {
            return iVar12;
          }
        } while ((iVar12 == 0 ||
                  (((((((iVar4 == 0 || iVar5 == 0) || iVar6 == 0) || iVar7 == 0) || iVar8 == 0) ||
                    iVar9 == 0) || iVar10 == 0) || iVar11 == 0)) &&
                (local_8 = local_8 + 1, local_8 < 0x100));
        if (local_8 == 0x100) {
          FUN_0064ff2b(param_1,0,0,"internal warning: optimization did not converge");
        }
        uVar13 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + uVar13 * 4);
            uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
            if (((uVar2 & 0x100) != 0) && ((uVar2 & 0xc00) == 0)) {
              uVar3 = *(undefined4 *)(param_1 + 0x78);
              *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
              *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar4 + 4) = uVar3;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(uint *)(param_1 + 8));
        }
        iVar4 = FUN_0065854b();
        if ((((-1 < iVar4) && (iVar4 = FUN_0065206e(), -1 < iVar4)) &&
            (iVar4 = FUN_00659650(), -1 < iVar4)) &&
           ((iVar4 = FUN_0064bcae(), -1 < iVar4 && (iVar4 = FUN_00652326(), -1 < iVar4)))) {
          *(undefined4 *)(param_1 + 0xd8) = 1;
          iVar4 = 0;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xd8) = 1;
      iVar4 = 0;
    }
  }
  return iVar4;
}

