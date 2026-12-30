// FUN_00610384 at 00610384

int __thiscall FUN_00610384(int param_1,int param_2,uint *param_3,uint param_4)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar4 = param_3;
  if (param_2 == 0) {
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    uVar5 = 0;
    if (param_4 == 0) {
      return 0;
    }
    do {
      uVar2 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x88),0,0,0);
      param_3[uVar5] = uVar2;
      if (uVar2 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar2 * 4);
      }
      else {
        iVar3 = 0;
      }
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x30) = 0xffffffff;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    return 0;
  }
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 != 0xe) {
    if (iVar3 == 0xd) {
      iVar3 = FUN_0060ecd3(param_2,param_3,0);
      return iVar3;
    }
    if (iVar3 == 1) {
      while (iVar3 = *(int *)(param_2 + 8), iVar3 != 0) {
        if (*(int *)(iVar3 + 4) == 0xe) {
          iVar6 = 1;
          if (*(int *)(iVar3 + 0x10) == 6) {
            iVar6 = *(int *)(iVar3 + 0x1c);
          }
          iVar3 = FUN_00610384(iVar3,param_3,iVar6);
        }
        else {
          if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0xd)) break;
          iVar6 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14);
          iVar3 = FUN_0060ecd3(iVar3,param_3,0);
        }
        if (iVar3 < 0) {
          return iVar3;
        }
        if (param_3 != (uint *)0x0) {
          param_3 = param_3 + iVar6;
        }
        param_2 = *(int *)(param_2 + 0xc);
        if (param_2 == 0) {
          return 0;
        }
      }
    }
    FUN_00601369(param_1,0,0,"internal error: unrecognized value");
    return -0x7fffbffb;
  }
  if (param_3 == (uint *)0x0) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 6) {
    uVar5 = 0;
    if (*(int *)(param_2 + 0x18) != -1) {
      if (param_4 == 0) {
        return 0;
      }
      do {
        param_3[uVar5] =
             *(uint *)(*(int *)(param_1 + 0x18) + (*(int *)(param_2 + 0x18) + uVar5) * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
      return 0;
    }
    if (param_4 == 0) {
      return 0;
    }
    do {
      param_3[uVar5] = *(uint *)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_4);
    return 0;
  }
  dVar1 = 0.0;
  param_3 = (uint *)0x0;
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = 1.0;
    }
    param_3 = (uint *)0x17;
  }
  else {
    if (iVar3 == 1) {
      dVar1 = (double)*(int *)(param_2 + 0x18);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 == 3) {
          dVar1 = *(double *)(param_2 + 0x18);
        }
        goto LAB_006104a5;
      }
      dVar1 = (double)*(int *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x18) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
    }
    param_3 = (uint *)0x2;
  }
LAB_006104a5:
  uVar5 = FUN_0064b1ad(*(undefined4 *)(*(int *)(param_1 + 8) + 0x78),0,0,dVar1);
  *puVar4 = uVar5;
  if (uVar5 < *(uint *)(*(int *)(param_1 + 8) + 8)) {
    puVar4 = *(uint **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + uVar5 * 4);
  }
  else {
    puVar4 = (uint *)0x0;
  }
  if (puVar4 != (uint *)0x0) {
    *puVar4 = *puVar4 | (uint)param_3;
    puVar4[0xc] = 0xffffffff;
  }
  return 0;
}

