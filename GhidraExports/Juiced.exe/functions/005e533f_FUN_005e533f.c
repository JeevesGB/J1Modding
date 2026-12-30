// FUN_005e533f at 005e533f

undefined4 __fastcall FUN_005e533f(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint local_98 [5];
  uint local_84;
  int local_80;
  int local_50 [8];
  uint local_30;
  byte local_2b;
  byte local_2a;
  undefined4 local_1c;
  int local_18;
  int *local_14;
  undefined1 local_10 [4];
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  for (piVar3 = param_1; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x13]) {
    local_8 = (int *)((int)local_8 + 1);
  }
  piVar3 = &DAT_007043e0;
  if (DAT_007043e0 != 0) {
    iVar1 = DAT_007043e0;
    do {
      if (iVar1 == *param_1) break;
      piVar3 = piVar3 + 9;
      iVar1 = *piVar3;
    } while (iVar1 != 0);
  }
  if (*piVar3 != 0) {
    local_14 = param_1;
    local_18 = FUN_005d9b3c(*param_1);
    local_c = *(uint *)(local_18 + 8) >> 3;
    local_1c = 0x20534444;
    iVar1 = FUN_005e23a6(&local_1c,4,local_10);
    if (-1 < iVar1) {
      puVar6 = local_98;
      for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      local_98[2] = param_1[4];
      local_98[3] = param_1[3];
      uVar4 = piVar3[2];
      local_98[0] = 0x7c;
      local_98[1] = 0x1007;
      piVar7 = local_50;
      for (iVar1 = 8; piVar5 = local_14, piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar7 = *piVar3;
        piVar7 = piVar7 + 1;
      }
      local_30 = 0x1000;
      if ((uVar4 & 3) != 0) {
        local_30 = 0x1002;
      }
      if ((uVar4 & 0x20) != 0) {
        local_30 = local_30 | 0x100;
      }
      if (local_14[0x13] != 0) {
        local_30 = local_30 | 0x400008;
        local_98[1] = 0x21007;
        local_80 = (int)local_8;
      }
      if (local_14[0x14] != 0) {
        local_30 = local_30 | 8;
        local_2b = local_2b | 0xfe;
      }
      if (1 < (uint)local_14[5]) {
        local_98[1] = local_98[1] | 0x800000;
        local_2a = local_2a | 0x20;
        local_84 = local_14[5];
      }
      iVar1 = FUN_005e23a6(local_98,0x7c,local_10);
      if ((iVar1 < 0) ||
         ((*(int *)(local_18 + 4) == 1 &&
          (iVar1 = FUN_005e23a6(piVar5[2],0x400,local_10), iVar1 < 0)))) {
        return 0x80004005;
      }
      local_8 = piVar5;
      do {
        while (uVar4 = 0, piVar5 == (int *)0x0) {
          piVar5 = (int *)local_8[0x14];
          local_8 = piVar5;
          if (piVar5 == (int *)0x0) {
            return 0;
          }
        }
        if (piVar5[5] != 0) {
          do {
            uVar8 = 0;
            if (piVar5[4] != 0) {
              do {
                iVar1 = *local_14;
                if (iVar1 < 0x34545845) {
                  if (iVar1 == 0x34545844) {
LAB_005e54fe:
                    iVar1 = (piVar5[7] + uVar8 >> 2) * piVar5[0xc] +
                            (piVar5[10] + uVar4) * piVar5[0xd] + ((uint)piVar5[6] >> 2) * 0x10;
                    iVar2 = (piVar5[3] + 3U >> 2) << 4;
                  }
                  else {
                    if (iVar1 != 0x31545844) {
                      if (iVar1 != 0x32545844) {
                        if (iVar1 == 0x32595559) goto LAB_005e5600;
                        if (iVar1 != 0x33545844) goto LAB_005e55d4;
                      }
                      goto LAB_005e54fe;
                    }
                    iVar1 = (piVar5[7] + uVar8 >> 2) * piVar5[0xc] +
                            (piVar5[10] + uVar4) * piVar5[0xd] + ((uint)piVar5[6] >> 2) * 8;
                    iVar2 = (piVar5[3] + 3U >> 2) << 3;
                  }
                  iVar1 = iVar1 + piVar5[1];
                  uVar8 = uVar8 + 3;
                }
                else {
                  if (iVar1 == 0x35545844) goto LAB_005e54fe;
                  if (((iVar1 == 0x42475247) || (iVar1 == 0x47424752)) || (iVar1 == 0x59565955)) {
LAB_005e5600:
                    iVar1 = (piVar5[7] + uVar8) * piVar5[0xc] + (piVar5[10] + uVar4) * piVar5[0xd] +
                            piVar5[6] * local_c + piVar5[1];
                    iVar2 = (piVar5[3] + 1U >> 1) << 2;
                  }
                  else {
LAB_005e55d4:
                    iVar1 = (piVar5[7] + uVar8) * piVar5[0xc] + (piVar5[10] + uVar4) * piVar5[0xd] +
                            piVar5[6] * local_c + piVar5[1];
                    iVar2 = piVar5[3] * local_c;
                  }
                }
                iVar1 = FUN_005e23a6(iVar1,iVar2,local_10);
                if (iVar1 < 0) {
                  return 0x80004005;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)piVar5[4]);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)piVar5[5]);
        }
        piVar5 = (int *)piVar5[0x13];
      } while( true );
    }
  }
  return 0x80004005;
}

