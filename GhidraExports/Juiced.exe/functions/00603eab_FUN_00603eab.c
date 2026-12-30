// FUN_00603eab at 00603eab

int __thiscall
FUN_00603eab(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  double local_1c;
  int local_14 [4];
  
  uVar6 = 0;
  bVar7 = param_6 == 0;
  local_14[3] = 0;
  local_14[2] = 1;
  local_14[1] = 1;
  if (param_6 != 0) {
    do {
      iVar2 = FUN_00601854(*(undefined4 *)(param_4 + uVar6 * 4),&local_1c);
      if (iVar2 < 0) break;
      if (local_1c != 0.0) {
        local_14[2] = 0;
      }
      if (local_1c != 1.0) {
        local_14[1] = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_6);
    bVar7 = uVar6 == param_6;
  }
  uVar6 = 1;
  if ((bVar7) && ((local_14[2] != 0 || (local_14[1] != 0)))) {
    local_14[3] = FUN_004eea60(param_6 << 2);
    if (local_14[3] == 0) {
LAB_00604200:
      iVar2 = -0x7ff8fff2;
      goto LAB_006042c5;
    }
    uVar6 = 0;
    if (param_6 != 0) {
      do {
        if (local_14[2] == 0) {
          uVar9 = *(undefined4 *)(param_1 + 0x20);
        }
        else {
          uVar9 = *(undefined4 *)(param_1 + 0x24);
        }
        *(undefined4 *)(local_14[3] + uVar6 * 4) = uVar9;
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_6);
    }
    uVar8 = FUN_005ffc2e(param_3,param_6);
    iVar2 = (int)uVar8;
    if (iVar2 < 0) goto LAB_006042c5;
    uVar9 = 0;
    param_6 = param_6 & 0xfffff | 0x10000000;
    uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
LAB_006042b3:
    iVar2 = FUN_006019f0(param_2,param_6,param_3,uVar6,0,uVar9);
    if (iVar2 < 0) goto LAB_006042c5;
  }
  else {
    bVar7 = param_6 == 1;
    if (1 < param_6) {
      do {
        if (*param_5 != param_5[uVar6]) break;
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_6);
      bVar7 = uVar6 == param_6;
    }
    if ((!bVar7) || (iVar2 = FUN_00601854(*param_5,local_14), iVar2 < 0)) {
LAB_006041ed:
      local_14[3] = FUN_004eea60(param_6 << 3);
      if (local_14[3] == 0) goto LAB_00604200;
      uVar6 = 0;
      iVar2 = local_14[3];
      do {
        local_14[uVar6] = iVar2;
        uVar6 = uVar6 + 1;
        iVar2 = iVar2 + param_6 * 4;
      } while (uVar6 < 2);
      iVar2 = FUN_005ffc2e(local_14[0],param_6);
      if (((iVar2 < 0) || (iVar2 = FUN_005ffc2e(local_14[1],param_6), iVar2 < 0)) ||
         (iVar2 = FUN_005ffc2e(param_3,param_6), iVar2 < 0)) goto LAB_006042c5;
      param_6 = param_6 & 0xfffff;
      iVar2 = FUN_006019f0(param_2,param_6 | 0x10600000,local_14[0],param_4,0,0);
      if ((iVar2 < 0) ||
         (iVar2 = FUN_006019f0(param_2,param_6 | 0x20500000,local_14[1],param_5,local_14[0],0),
         iVar2 < 0)) goto LAB_006042c5;
      uVar9 = 4;
      param_6 = param_6 | 0x10500000;
      uVar6 = local_14[1];
      goto LAB_006042b3;
    }
    local_14[2] = __ftol();
    uVar6 = param_3;
    if (ABS((double)CONCAT44(local_14[1],local_14[0]) - (double)local_14[2]) < 1e-06) {
      iVar2 = 0;
      iVar5 = 0;
      uVar3 = (local_14[2] ^ local_14[2] >> 0x1f) - (local_14[2] >> 0x1f);
      for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 >> 1) {
        iVar2 = iVar2 + 1;
        iVar5 = iVar5 + (uVar4 & 1);
      }
      uVar4 = (-(uint)(iVar5 != 0) & iVar5 - 1U) + (-(uint)(iVar2 != 0) & iVar2 - 1U);
      if (local_14[2] < 0) {
        uVar4 = uVar4 + param_6;
      }
      if (((*(byte *)(*(int *)(param_1 + 8) + 0x6c) & 0x40) == 0) ||
         (uVar1 = param_6, (*(byte *)(param_1 + 0x14) & 0x20) == 0)) {
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 100);
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        uVar1 = iVar2 * param_6 * 2;
      }
      if (uVar4 <= uVar1 + 1) {
        local_14[3] = FUN_004eea60(param_6 << 2);
        if (local_14[3] == 0) goto LAB_00604200;
        uVar4 = 0;
        if (param_6 != 0) {
          do {
            *(undefined4 *)(local_14[3] + uVar4 * 4) = *(undefined4 *)(param_1 + 0x20);
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_6);
        }
        iVar2 = FUN_005ffc2e(param_3,param_6);
        if (iVar2 < 0) goto LAB_006042c5;
        local_14[1] = param_6 & 0xfffff;
        param_5 = (int *)CONCAT13(0x10,(int3)local_14[1]);
        iVar2 = FUN_006019f0(param_2,param_5,param_3,local_14[3],0,0);
        if (iVar2 < 0) goto LAB_006042c5;
        if (uVar3 != 0) {
          uVar8 = FUN_005ffc2e(local_14[3],param_6);
          iVar5 = (int)((ulonglong)uVar8 >> 0x20);
          iVar2 = (int)uVar8;
          if (iVar5 <= iVar2) {
            iVar2 = FUN_006019f0(param_2,param_5,local_14[3],param_4,iVar5,iVar5);
            while ((-1 < iVar2 &&
                   (((uVar3 & 1) == 0 ||
                    (iVar2 = FUN_006019f0(param_2,local_14[1] | 0x20500000,param_3,param_3,
                                          local_14[3],0), -1 < iVar2))))) {
              uVar3 = uVar3 >> 1;
              if (uVar3 == 0) goto LAB_0060414b;
              iVar2 = FUN_006019f0(param_2,local_14[1] | 0x20500000,local_14[3],local_14[3],
                                   local_14[3],4);
            }
          }
          goto LAB_006042c5;
        }
LAB_0060414b:
        if (-1 < local_14[2]) goto LAB_006042c3;
        uVar9 = 0;
        param_6 = local_14[1] | 0x10300000;
        goto LAB_006042b3;
      }
      goto LAB_006041ed;
    }
    if (1e-06 <= ABS(ABS((double)CONCAT44(local_14[1],local_14[0])) - 0.5)) goto LAB_006041ed;
    iVar2 = FUN_005ffc2e(param_3,param_6);
    if (iVar2 < 0) goto LAB_006042c5;
    iVar2 = FUN_006019f0(param_2,param_6 & 0xfffff | 0x10700000,param_3,param_4,0,4);
    if (iVar2 < 0) goto LAB_006042c5;
    if (0.0 <= (double)CONCAT44(local_14[1],local_14[0])) {
      uVar9 = 4;
      param_6 = param_6 & 0xfffff | 0x10300000;
      goto LAB_006042b3;
    }
  }
LAB_006042c3:
  iVar2 = 0;
LAB_006042c5:
  FUN_004eead0(local_14[3]);
  return iVar2;
}

