// FUN_0061ec35 at 0061ec35

undefined4 FUN_0061ec35(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 4) != 9)) || (param_2 == 0)) ||
     (*(int *)(param_2 + 4) != 9)) {
LAB_0061edd3:
    uVar4 = 0x80004005;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar1 == iVar2) {
      *param_3 = iVar1;
    }
    else {
      uVar7 = *(uint *)(&DAT_006dadf0 + iVar2 * 8);
      if (*(uint *)(&DAT_006dadf0 + iVar2 * 8) < *(uint *)(&DAT_006dadf0 + iVar1 * 8)) {
        uVar7 = *(uint *)(&DAT_006dadf0 + iVar1 * 8);
      }
      uVar3 = *(uint *)(&DAT_006dadf4 + iVar1 * 8) & *(uint *)(&DAT_006dadf4 + iVar2 * 8);
      iVar6 = 1;
      if ((uVar3 & 1) == 0) {
        if ((uVar3 & 4) == 0) {
          if ((uVar3 & 2) == 0) {
            if ((uVar3 & 8) == 0) {
              if ((uVar3 & 0x10) != 0) {
                uVar7 = 0;
                do {
                  iVar6 = iVar2;
                  iVar5 = iVar1;
                  if (uVar7 == 0) {
                    iVar6 = iVar1;
                    iVar5 = iVar2;
                  }
                  if (iVar5 == 0xd) {
LAB_0061eddf:
                    *param_3 = iVar6;
                    goto LAB_0061ede4;
                  }
                  if (iVar5 == 0xf) {
                    if (0xe < iVar6) {
                      bVar9 = SBORROW4(iVar6,0x13);
                      iVar5 = -0x13;
                      bVar8 = iVar6 == 0x13;
LAB_0061edcb:
                      if (bVar8 || bVar9 != iVar6 + iVar5 < 0) goto LAB_0061eddf;
                    }
                  }
                  else if ((iVar5 == 0x14) && (0x13 < iVar6)) {
                    bVar9 = SBORROW4(iVar6,0x18);
                    iVar5 = -0x18;
                    bVar8 = iVar6 == 0x18;
                    goto LAB_0061edcb;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < 2);
              }
              goto LAB_0061edd3;
            }
            if (uVar7 == 0) {
              *param_3 = 9;
            }
            else if ((uVar7 == 8) || (uVar7 == 0x10)) {
              *param_3 = 10;
            }
            else if (uVar7 == 0x20) {
              *param_3 = 0xb;
            }
            else if (uVar7 == 0x40) {
              *param_3 = 0xc;
            }
          }
          else if (uVar7 == 0) {
LAB_0061ecd4:
            *param_3 = iVar6;
          }
          else if (uVar7 == 8) {
            *param_3 = 2;
          }
          else if (uVar7 == 0x10) {
            *param_3 = 3;
          }
          else if ((uVar7 == 0x20) || (uVar7 == 0x40)) {
            *param_3 = 4;
          }
        }
        else if (uVar7 == 0) {
          *param_3 = 5;
        }
        else {
          iVar6 = 8;
          if (uVar7 == 8) {
            *param_3 = 6;
          }
          else if (uVar7 == 0x10) {
            *param_3 = 7;
          }
          else if ((uVar7 == 0x20) || (uVar7 == 0x40)) goto LAB_0061ecd4;
        }
      }
      else {
        *param_3 = 0;
      }
    }
LAB_0061ede4:
    uVar4 = 0;
  }
  return uVar4;
}

