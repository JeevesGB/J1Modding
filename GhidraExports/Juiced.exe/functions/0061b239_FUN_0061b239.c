// FUN_0061b239 at 0061b239

uint FUN_0061b239(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  if (param_2 == 0) {
    uVar5 = *(uint *)(param_1 + 0x34c);
    if (uVar5 != 0) {
      do {
        iVar6 = *(int *)(param_1 + 0x344);
        iVar3 = *(int *)(*(int *)(*(int *)(uVar5 + 4) + 0x40) + *(int *)(uVar5 + 0x18) + iVar6 + 0xc
                        );
        iVar2 = param_3;
        if ((*(int *)(iVar3 + iVar6) == 0) || (iVar6 = iVar3 + 4 + iVar6, iVar6 == 0)) {
LAB_0061b291:
          if (iVar2 == 0) break;
        }
        else if (param_3 != 0) {
          iVar2 = FUN_005cbe06(iVar6,param_3);
          goto LAB_0061b291;
        }
        uVar5 = *(uint *)(uVar5 + 0x34);
      } while (uVar5 != 0);
      if (uVar5 != 0) {
LAB_0061b365:
        return ~uVar5;
      }
    }
  }
  else {
    iVar3 = FUN_0061af2a(param_2,1);
    if ((((iVar3 != 0) &&
         (iVar2 = *(int *)(*(int *)(iVar3 + 4) + 0x40) + *(int *)(iVar3 + 0x18) +
                  *(int *)(param_1 + 0x344), *(int *)(iVar2 + 4) == 5)) &&
        ((*(int *)(iVar3 + 0x10) != -1 || (*(int *)(iVar2 + 0x10) == 0)))) &&
       ((uVar5 = *(uint *)(iVar2 + 0x14), *(int *)(iVar3 + 8) != 0 ||
        (iVar2 = FUN_0061a986(iVar3,uVar5), -1 < iVar2)))) {
      param_2 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(param_1 + 0x344);
          iVar2 = *(int *)(iVar3 + 8) + iVar6;
          iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 4) + 0x40) + *(int *)(iVar2 + 0x18) + iVar1 +
                          0xc);
          iVar4 = param_3;
          if ((*(int *)(iVar1 + iVar2) == 0) || (iVar1 = iVar2 + 4 + iVar1, iVar1 == 0)) {
LAB_0061b343:
            if (iVar4 == 0) break;
          }
          else if (param_3 != 0) {
            iVar4 = FUN_005cbe06(iVar1,param_3);
            goto LAB_0061b343;
          }
          param_2 = param_2 + 1;
          iVar6 = iVar6 + 0x20;
        } while (param_2 < uVar5);
      }
      if (param_2 != uVar5) {
        uVar5 = param_2 * 0x20 + *(int *)(iVar3 + 8);
        goto LAB_0061b365;
      }
    }
  }
  return 0;
}

