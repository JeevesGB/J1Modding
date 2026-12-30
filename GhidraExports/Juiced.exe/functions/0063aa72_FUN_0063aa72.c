// FUN_0063aa72 at 0063aa72

uint FUN_0063aa72(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar8 = 0;
  if (param_2 == 0) {
    param_2 = 0;
    uVar4 = 0;
    if (*(int *)(param_1 + 0x98) != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x9c) + iVar8;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar2 + 0x14) * 4) + 0x40) == 0) {
          iVar5 = *(int *)(param_1 + 0x20);
        }
        else {
          iVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 0xc);
        iVar3 = param_3;
        if (*(int *)(iVar2 + iVar5) == 0) {
LAB_0063ab07:
          uVar4 = param_2;
          if (iVar3 == 0) break;
        }
        else {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) +
                               *(int *)(iVar8 + 0x14 + *(int *)(param_1 + 0x9c)) * 4) + 0x40) == 0)
          {
            iVar5 = *(int *)(param_1 + 0x20);
          }
          else {
            iVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
          }
          iVar5 = iVar2 + 4 + iVar5;
          if (iVar5 == 0) goto LAB_0063ab07;
          if (param_3 != 0) {
            iVar3 = FUN_005cbe06(iVar5,param_3);
            goto LAB_0063ab07;
          }
        }
        uVar4 = param_2 + 1;
        iVar8 = iVar8 + 0x50;
        param_2 = uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x98));
    }
    if (uVar4 != *(uint *)(param_1 + 0x98)) {
      uVar4 = *(int *)(param_1 + 0x9c) + uVar4 * 0x50;
LAB_0063ac1f:
      return ~uVar4;
    }
  }
  else {
    iVar2 = FUN_0063a839(param_2,2,0);
    if ((((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4), *(int *)(iVar5 + 4) == 5)) &&
        ((*(int *)(iVar2 + 8) != -1 || (*(int *)(iVar5 + 0x10) == 0)))) &&
       ((uVar4 = *(uint *)(iVar5 + 0x14), *(int *)(iVar2 + 0x20) != 0 ||
        (iVar5 = FUN_00630812(iVar2,uVar4), -1 < iVar5)))) {
      param_2 = 0;
      uVar7 = 0;
      if (uVar4 != 0) {
        do {
          iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar2 + 0x14) * 4) + 0x40);
          if (iVar5 == 0) {
            iVar3 = *(int *)(param_1 + 0x20);
          }
          else {
            iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
          }
          iVar1 = *(int *)(*(int *)(iVar8 + 4 + *(int *)(iVar2 + 0x20)) + 0xc);
          iVar6 = param_3;
          if (*(int *)(iVar1 + iVar3) == 0) {
LAB_0063abfa:
            uVar7 = param_2;
            if (iVar6 == 0) break;
          }
          else {
            if (iVar5 == 0) {
              iVar5 = *(int *)(param_1 + 0x20);
            }
            else {
              iVar5 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
            }
            iVar5 = iVar1 + 4 + iVar5;
            if (iVar5 == 0) goto LAB_0063abfa;
            if (param_3 != 0) {
              iVar6 = FUN_005cbe06(iVar5,param_3);
              goto LAB_0063abfa;
            }
          }
          uVar7 = param_2 + 1;
          iVar8 = iVar8 + 0x28;
          param_2 = uVar7;
        } while (uVar7 < uVar4);
      }
      if (uVar7 != uVar4) {
        uVar4 = *(int *)(iVar2 + 0x20) + uVar7 * 0x28;
        goto LAB_0063ac1f;
      }
    }
  }
  return 0;
}

