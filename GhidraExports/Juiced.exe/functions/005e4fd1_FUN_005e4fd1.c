// FUN_005e4fd1 at 005e4fd1

undefined4 __thiscall FUN_005e4fd1(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *local_2c;
  uint local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *local_8;
  
  if (((param_3 < 4) || (*param_2 != 0x20534444)) || ((int)param_3 - 4U < 0x7c)) {
    return 0x80004005;
  }
  local_8 = param_2 + 0x20;
  param_1[3] = param_2[4];
  param_1[4] = param_2[3];
  if ((*(byte *)((int)param_2 + 10) & 0x80) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = param_2[6];
  }
  param_1[5] = iVar1;
  if (iVar1 == 0) {
    param_1[5] = 1;
  }
  if ((param_2[0x1c] & 0xfc00U) == 0xfc00) {
    local_1c = 6;
  }
  else {
    if ((param_2[0x1c] & 0xfc00U) != 0) {
      return 0x80004005;
    }
    local_1c = 1;
  }
  local_24 = param_2[7];
  if (local_24 == 0) {
    local_24 = 1;
  }
  uVar6 = param_2[0x14];
  if ((uVar6 & 4) != 0) {
    uVar6 = 4;
  }
  local_20 = (int *)(uVar6 & 0xc4040);
  piVar2 = &DAT_007043e0;
  iVar1 = DAT_007043e0;
  while ((iVar1 != 0 &&
         ((((((param_2[0x13] != 0x20 || (piVar2[2] != uVar6)) ||
             (((uVar6 & 4) != 0 && (param_2[0x15] != piVar2[3])))) ||
            (((uVar6 & 0xc4462) != 0 && (param_2[0x16] != piVar2[4])))) ||
           (((uVar6 & 0xe4040) != 0 && (param_2[0x17] != piVar2[5])))) ||
          (((((uVar6 & 0xc4440) != 0 && (param_2[0x18] != piVar2[6])) ||
            ((local_20 != (int *)0x0 && (param_2[0x19] != piVar2[7])))) ||
           (((uVar6 & 0x80003) != 0 && (param_2[0x1a] != piVar2[8]))))))))) {
    piVar2 = piVar2 + 9;
    iVar1 = *piVar2;
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    return 0x80004005;
  }
  iVar3 = FUN_005d9b3c(iVar1);
  if ((*(byte *)((int)param_2 + 10) & 0x80) == 0) {
    param_1[0x11] = (uint)(local_1c == 6) * 2 + 3;
  }
  else {
    param_1[0x11] = 4;
  }
  if (*(int *)(iVar3 + 4) == 1) {
    if ((int *)((int)param_3 - 0x80U) < (int *)0x400) {
      return 0x80004005;
    }
    param_3 = (int *)((int)param_3 - 0x480);
    local_2c = local_8;
    local_8 = param_2 + 0x120;
  }
  else {
    local_2c = (int *)0x0;
    param_3 = (int *)((int)param_3 - 0x80U);
  }
  local_18 = 0;
  piVar2 = param_3;
  if (local_1c != 0) {
    do {
      uVar6 = param_1[4];
      uVar9 = param_1[3];
      param_2 = (int *)param_1[5];
      piVar8 = param_1;
      if (local_18 != 0) {
        iVar4 = FUN_004eea60(0x54);
        if (iVar4 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)FUN_005e2592();
        }
        if (piVar8 == (int *)0x0) {
          return 0x8007000e;
        }
        local_20[0x14] = (int)piVar8;
      }
      local_20 = piVar8;
      local_14 = 0;
      piVar8 = piVar2;
      if (local_24 != 0) {
        do {
          piVar2 = local_20;
          if (local_14 != 0) {
            iVar4 = FUN_004eea60(0x54);
            if (iVar4 == 0) {
              piVar2 = (int *)0x0;
            }
            else {
              piVar2 = (int *)FUN_005e2592();
            }
            if (piVar2 == (int *)0x0) {
              return 0x8007000e;
            }
            piVar8[0x13] = (int)piVar2;
          }
          if (iVar1 < 0x34545845) {
            if (iVar1 == 0x34545844) {
LAB_005e5244:
              iVar4 = (uVar9 + 3 >> 2) << 4;
            }
            else {
              if (iVar1 != 0x31545844) {
                if (iVar1 != 0x32545844) {
                  if (iVar1 == 0x32595559) goto LAB_005e52d9;
                  if (iVar1 != 0x33545844) goto LAB_005e52cb;
                }
                goto LAB_005e5244;
              }
              iVar4 = (uVar9 + 3 >> 2) << 3;
            }
            iVar7 = (uVar6 + 3 >> 2) * iVar4;
          }
          else {
            if (iVar1 == 0x35545844) goto LAB_005e5244;
            if (((iVar1 == 0x42475247) || (iVar1 == 0x47424752)) || (iVar1 == 0x59565955)) {
LAB_005e52d9:
              iVar4 = (uVar9 + 1 >> 1) << 2;
            }
            else {
LAB_005e52cb:
              iVar4 = (*(uint *)(iVar3 + 8) >> 3) * uVar9;
            }
            iVar7 = iVar4 * uVar6;
          }
          piVar2[0xe] = 0;
          piVar2[0xf] = 0;
          piVar8 = (int *)(iVar7 * (int)param_2);
          *piVar2 = iVar1;
          piVar2[0xc] = iVar4;
          piVar2[1] = (int)local_8;
          piVar2[5] = (int)param_2;
          piVar2[0xd] = iVar7;
          piVar2[3] = uVar9;
          piVar2[4] = uVar6;
          piVar2[2] = (int)local_2c;
          if (param_3 < piVar8) {
            return 0x80004005;
          }
          local_8 = (int *)((int)local_8 + (int)piVar8);
          param_3 = (int *)((int)param_3 - (int)piVar8);
          uVar5 = 1;
          uVar10 = uVar5;
          if (uVar9 != 1) {
            uVar10 = uVar9 >> 1;
          }
          if (uVar6 != 1) {
            uVar5 = uVar6 >> 1;
          }
          if (param_2 == (int *)0x1) {
            param_2 = (int *)0x1;
          }
          else {
            param_2 = (int *)((uint)param_2 >> 1);
          }
          local_14 = local_14 + 1;
          uVar6 = uVar5;
          piVar8 = piVar2;
          uVar9 = uVar10;
        } while (local_14 < local_24);
      }
      local_18 = local_18 + 1;
    } while (local_18 < local_1c);
  }
  return 0;
}

