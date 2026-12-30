// FUN_005e4939 at 005e4939

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_005e4939(int *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 local_15c;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  uint local_124;
  int local_120;
  int local_11c;
  int local_118;
  uint local_114;
  int local_110;
  int local_10c;
  undefined1 auStack_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_10c = 0;
  local_110 = 0;
  local_11c = 0;
  iVar3 = FUN_00643195();
  if (iVar3 != 0) {
    return 0x80004005;
  }
  local_10c = FUN_00643c1d("1.0.5",0,FUN_005e4702,FUN_0061f6d5);
  if ((local_10c == 0) || (local_110 = FUN_006432c6(local_10c), local_110 == 0)) goto LAB_005e4e69;
  iVar3 = __setjmp3(local_10c,0);
  if (iVar3 == 0) {
    FUN_00645de5();
    FUN_00643d13(local_10c,local_110);
    FUN_006444c8(local_10c,local_110,&local_138,&local_124,&local_12c,&local_134,0,0,0);
    if (local_134 == 0) {
      *param_1 = 0x32;
    }
    else if (local_134 == 2) {
      *param_1 = 0x14;
    }
    else if (local_134 == 3) {
      *param_1 = 0x29;
    }
    else if (local_134 == 4) {
      *param_1 = 0x33;
    }
    else if (local_134 == 6) {
      *param_1 = 0x15;
    }
    if (local_12c == 0x10) {
      FUN_0064464e();
      iVar3 = *param_1;
      if (iVar3 == 0x14) {
        *param_1 = 0x36315220;
      }
      else if (iVar3 == 0x15) {
        *param_1 = 0x24;
      }
      else if (iVar3 == 0x32) {
        *param_1 = 0x51;
      }
      else {
        if (iVar3 != 0x33) {
          return 0x80004005;
        }
        *param_1 = 0x36314c41;
      }
    }
    if (local_12c < 8) {
      FUN_00644667();
    }
    if ((local_134 == 0) && (local_12c < 8)) {
      FUN_0064482b();
    }
    iVar3 = FUN_00644497();
    if (iVar3 == 0) {
      iVar3 = FUN_00644468();
      if (iVar3 != 0) {
        FUN_006447f0(local_10c,0x400199999999999a,local_15c);
      }
    }
    else {
      FUN_00643b79();
    }
    if ((*param_1 != 0x29) && (iVar3 = FUN_0064440e(), iVar3 != 0)) {
      FUN_0064482b();
      iVar3 = *param_1;
      if (iVar3 == 0x14) {
        *param_1 = 0x15;
      }
      else if (iVar3 == 0x32) {
        *param_1 = 0x33;
      }
      else if (iVar3 == 0x51) {
        *param_1 = 0x36314c41;
      }
      else if (iVar3 == 0x36315220) {
        *param_1 = 0x24;
      }
    }
    iVar3 = *param_1;
    if (((iVar3 == 0x14) || (iVar3 == 0x36315220)) || (iVar3 == 0x15)) {
      FUN_0064463e();
    }
    if (*param_1 == 0x14) {
      FUN_006446a8();
      *param_1 = 0x16;
    }
    FUN_00643e83(local_10c,local_110);
    iVar3 = *param_1;
    if (iVar3 < 0x33) {
      if (iVar3 == 0x32) {
LAB_005e4c2b:
        local_114 = 1;
      }
      else if (iVar3 == 0x14) {
LAB_005e4c54:
        local_114 = 3;
      }
      else if (((iVar3 == 0x15) || (iVar3 == 0x16)) || (iVar3 == 0x24)) {
        local_114 = 4;
      }
      else if (iVar3 == 0x29) goto LAB_005e4c2b;
    }
    else {
      if (iVar3 != 0x33) {
        if (iVar3 == 0x51) goto LAB_005e4c2b;
        if (iVar3 != 0x36314c41) {
          if (iVar3 != 0x36315220) goto LAB_005e4c66;
          goto LAB_005e4c54;
        }
      }
      local_114 = 2;
    }
LAB_005e4c66:
    uVar4 = FUN_0064444b(local_10c,local_110);
    if (local_114 == (uVar4 & 0xff)) {
      param_1[3] = local_138;
      param_1[4] = local_124;
      param_1[5] = 1;
      iVar3 = FUN_0064442e(local_10c,local_110);
      param_1[0xc] = iVar3;
      param_1[0xd] = 0;
      if (param_1[0x10] == 0) goto LAB_005e4f8c;
      iVar3 = FUN_004eea60();
      param_1[1] = iVar3;
      if (iVar3 != 0) {
        param_1[0xe] = 1;
        local_11c = FUN_004eea60();
        if (local_11c != 0) {
          uVar4 = 0;
          if (local_124 != 0) {
            do {
              *(uint *)(local_11c + uVar4 * 4) = param_1[0xc] * uVar4 + param_1[1];
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_124);
          }
          FUN_0064422b(local_10c,local_11c);
          if (*param_1 == 0x29) {
            local_130 = 0;
            local_128 = 0;
            iVar3 = FUN_0064440e();
            if (iVar3 != 0) {
              FUN_0064459b(local_10c,local_110,&local_118,&local_128);
            }
            iVar3 = FUN_0064440e();
            if (iVar3 != 0) {
              FUN_006445d3(local_10c,local_110,&local_13c,&local_130,0);
            }
            if ((*(float *)(local_10c + 0x130) <= 1e-06) || (*(float *)(local_10c + 0x134) <= 1e-06)
               ) {
              iVar3 = 0;
              do {
                auStack_108[iVar3] = (char)iVar3;
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x100);
            }
            else {
              local_120 = 0;
              do {
                FUN_006b1240();
                uVar2 = __ftol();
                iVar3 = local_120 + 1;
                auStack_108[local_120] = uVar2;
                local_120 = iVar3;
              } while (iVar3 < 0x100);
            }
            iVar3 = FUN_004eea60();
            param_1[2] = iVar3;
            if (iVar3 == 0) goto LAB_005e4e69;
            iVar3 = 0;
            param_1[0xf] = 1;
            if (0 < local_130) {
              iVar7 = 0;
              do {
                iVar5 = iVar3 * 4;
                *(undefined1 *)(iVar5 + param_1[2]) = auStack_108[*(byte *)(iVar7 + local_118)];
                *(undefined1 *)(iVar5 + 1 + param_1[2]) =
                     auStack_108[*(byte *)(iVar7 + 1 + local_118)];
                *(undefined1 *)(iVar5 + 2 + param_1[2]) =
                     auStack_108[*(byte *)(iVar7 + 2 + local_118)];
                puVar1 = (undefined1 *)(iVar3 + local_13c);
                iVar3 = iVar3 + 1;
                *(undefined1 *)(iVar5 + 3 + param_1[2]) = *puVar1;
                iVar7 = iVar7 + 3;
              } while (iVar3 < local_130);
            }
            if (iVar3 < local_128) {
              iVar7 = iVar3 * 3;
              do {
                iVar5 = iVar3 * 4;
                *(undefined1 *)(iVar5 + param_1[2]) = auStack_108[*(byte *)(iVar7 + local_118)];
                *(undefined1 *)(iVar5 + 1 + param_1[2]) =
                     auStack_108[*(byte *)(iVar7 + 1 + local_118)];
                *(undefined1 *)(iVar5 + 2 + param_1[2]) =
                     auStack_108[*(byte *)(iVar7 + 2 + local_118)];
                iVar3 = iVar3 + 1;
                *(undefined1 *)(iVar5 + 3 + param_1[2]) = 0xff;
                iVar7 = iVar7 + 3;
              } while (iVar3 < local_128);
            }
            if (iVar3 < 0x100) {
              iVar3 = iVar3 << 2;
              do {
                *(undefined1 *)(iVar3 + param_1[2]) = 0xff;
                *(undefined1 *)(iVar3 + 1 + param_1[2]) = 0xff;
                *(undefined1 *)(iVar3 + 2 + param_1[2]) = 0xff;
                *(undefined1 *)(iVar3 + 3 + param_1[2]) = 0xff;
                iVar3 = iVar3 + 4;
              } while (iVar3 < 0x400);
            }
          }
LAB_005e4f8c:
          uVar6 = 0;
          goto LAB_005e4f8e;
        }
      }
LAB_005e4e69:
      uVar6 = 0x8007000e;
      goto LAB_005e4f8e;
    }
  }
  uVar6 = 0x80004005;
LAB_005e4f8e:
  if (local_10c != 0) {
    FUN_0064438f();
  }
  if (local_11c != 0) {
    FUN_004eead0();
  }
  return uVar6;
}

