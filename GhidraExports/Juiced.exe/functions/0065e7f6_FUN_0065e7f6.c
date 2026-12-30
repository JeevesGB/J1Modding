// FUN_0065e7f6 at 0065e7f6

int __fastcall FUN_0065e7f6(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  
  if (param_1[0x17] != 0) {
    bVar3 = false;
    param_1[0x3f] = 0;
    if (param_1[3] != 0) {
      do {
        puVar1 = *(uint **)(param_1[6] + param_1[0x3f] * 4);
        param_1[0x40] = (int)puVar1;
        if ((*puVar1 & 0xfff00000) == 0x20800000) {
          iVar4 = FUN_0067b1c3();
          if (iVar4 < 0) {
            return iVar4;
          }
          bVar3 = (bool)(bVar3 | iVar4 == 0);
        }
        param_1[0x3f] = param_1[0x3f] + 1;
      } while ((uint)param_1[0x3f] < (uint)param_1[3]);
      if (bVar3) {
        FUN_0067acfb();
      }
    }
  }
  if (param_1[0xc] != 0) {
    local_c = 0;
    do {
      if (0xf < local_c) goto LAB_0065e8f2;
      uVar2 = param_1[3];
      uVar5 = 0;
      bVar3 = true;
      if (uVar2 != 0) {
        do {
          param_1[0x40] = *(int *)(param_1[6] + uVar5 * 4);
          iVar4 = FUN_0067b679();
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 == 0) {
            bVar3 = false;
          }
          iVar4 = FUN_0064b306(param_1[0x40]);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(undefined4 *)param_1[0x40] = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      iVar4 = FUN_0064bcae();
      if (iVar4 < 0) {
        return iVar4;
      }
      local_c = local_c + 1;
    } while (!bVar3);
    if (0xf < local_c) {
LAB_0065e8f2:
      uVar2 = param_1[3];
      uVar5 = 0;
      bVar3 = true;
      if (uVar2 != 0) {
        do {
          param_1[0x40] = *(int *)(param_1[6] + uVar5 * 4);
          iVar4 = FUN_0067b679();
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 == 0) {
            FUN_0064fe96(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x11c9,
                         "relative address refrences too deep");
            bVar3 = false;
          }
          iVar4 = FUN_0064b306(param_1[0x40]);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(undefined4 *)param_1[0x40] = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      iVar4 = FUN_0064bcae();
      if (iVar4 < 0) {
        return iVar4;
      }
      if (!bVar3) {
        return -0x7fffbffb;
      }
    }
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x40) == 0) &&
     (iVar4 = (**(code **)(*param_1 + 0x98))(), iVar4 < 0)) {
    return iVar4;
  }
  if (param_1[0x18] != 0) {
    iVar4 = FUN_00687bed();
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_0067acfb();
    iVar4 = FUN_00652326();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_006831d3();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  return 0;
}

