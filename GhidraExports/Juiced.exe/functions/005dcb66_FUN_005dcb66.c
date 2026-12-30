// FUN_005dcb66 at 005dcb66

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005dcb66(uint *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int local_14;
  char local_10 [12];
  
  if (param_1 == (uint *)0x0) {
    return 0x8876086c;
  }
  local_14 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  uVar8 = *param_1;
  uVar6 = uVar8 & 0xffff0000;
  if (uVar6 != 0x46580000) {
    if (uVar6 == 0xfffe0000) {
      bVar3 = *(byte *)((int)param_1 + 1);
      while( true ) {
        do {
          puVar7 = param_1;
          param_1 = puVar7 + 1;
        } while ((int)*param_1 < 0);
        if (((*param_1 & 0xffff) == 0x1f) &&
           ((puVar7[3] >> 0x14 & 0x700 | puVar7[3] & 0x1800) == 0x100)) {
          if (param_2 != 0) {
            *(uint *)(local_14 * 8 + param_2) = puVar7[2] & 0xffff;
            *(uint *)(local_14 * 8 + 4 + param_2) = *(ushort *)((int)puVar7 + 10) & 0x7fff;
          }
          local_14 = local_14 + 1;
        }
        uVar8 = *param_1;
        uVar6 = uVar8 & 0xffff;
        if (uVar6 == 0xffff) break;
        if (uVar6 == 0xfffe) {
          param_1 = param_1 + (uVar8 >> 0x10 & 0x7fff);
        }
        else if (bVar3 < 2) {
          if (uVar6 == 0x51) {
            param_1 = puVar7 + 6;
          }
        }
        else {
          param_1 = param_1 + (uVar8 >> 0x18 & 0xf);
        }
      }
    }
    else {
      if (uVar6 != 0xffff0000) {
        return 0x88760b59;
      }
      cVar2 = *(char *)((int)param_1 + 1);
      if (cVar2 == '\x03') {
        while( true ) {
          puVar7 = param_1 + 1;
          if (((*puVar7 & 0xffff) == 0x1f) &&
             ((param_1[3] >> 0x14 & 0x700 | param_1[3] & 0x1800) == 0x100)) {
            if (param_2 != 0) {
              *(uint *)(local_14 * 8 + param_2) = param_1[2] & 0xffff;
              *(uint *)(local_14 * 8 + 4 + param_2) = *(ushort *)((int)param_1 + 10) & 0x7fff;
            }
            local_14 = local_14 + 1;
          }
          uVar8 = *puVar7;
          if ((uVar8 & 0xffff) == 0xffff) break;
          if ((uVar8 & 0xffff) == 0xfffe) {
            uVar8 = uVar8 >> 0x10 & 0x7fff;
          }
          else {
            uVar8 = uVar8 >> 0x18 & 0xf;
          }
          param_1 = puVar7 + uVar8;
        }
      }
      else {
        if (cVar2 == '\x02') {
          do {
            puVar7 = param_1 + 1;
            if ((*puVar7 & 0xffff) == 0x1f) {
              uVar6 = param_1[3] & 0x7ff;
              uVar8 = param_1[3] & 0xf0001800;
              if (param_2 == 0) {
LAB_005dccd1:
                if (uVar8 == 0xa0000800) goto LAB_005dccdb;
              }
              else if (uVar8 == 0xb0000000) {
                *(undefined4 *)(local_14 * 8 + param_2) = 5;
                *(uint *)(local_14 * 8 + 4 + param_2) = uVar6;
              }
              else {
                if (uVar8 != 0x90000000) {
                  if (uVar8 != 0xa0000800) {
                    return 0x80004005;
                  }
                  goto LAB_005dccd1;
                }
                if (1 < uVar6) {
                  return 0x80004005;
                }
                *(undefined4 *)(local_14 * 8 + 4 + param_2) = 0;
                *(undefined4 *)(local_14 * 8 + param_2) = 10;
              }
              local_14 = local_14 + 1;
            }
LAB_005dccdb:
            uVar8 = *puVar7;
            if ((uVar8 & 0xffff) == 0xffff) goto LAB_005dce7e;
            if ((uVar8 & 0xffff) == 0xfffe) {
              uVar8 = uVar8 >> 0x10 & 0x7fff;
            }
            else {
              uVar8 = uVar8 >> 0x18 & 0xf;
            }
            param_1 = puVar7 + uVar8;
          } while( true );
        }
        if (cVar2 != '\x01') {
          return 0x80004005;
        }
        local_10[0] = '\0';
        local_10[1] = '\0';
        local_10[2] = '\0';
        local_10[3] = '\0';
        local_10[4] = '\0';
        local_10[5] = '\0';
        bVar10 = (char)uVar8 == '\x04';
        bVar4 = false;
        bVar5 = false;
        while( true ) {
          while( true ) {
            puVar7 = param_1;
            param_1 = puVar7 + 1;
            uVar6 = *param_1;
            if (-1 < (int)uVar6) break;
            if ((uVar6 & 0xf0001800) == 0x90000000) {
              if ((uVar6 & 0x7ff) == 0) {
                bVar4 = true;
              }
              else if ((uVar6 & 0x7ff) == 1) {
                bVar5 = true;
              }
            }
            if ((bVar10) && ((uVar6 & 0xf0001800) == 0xb0000000)) {
              local_10[uVar6 & 0x7ff] = '\x01';
            }
          }
          uVar9 = uVar6 & 0xffff;
          if (uVar9 == 0xffff) break;
          if (uVar9 == 0xfffe) {
            uVar6 = uVar6 >> 0x10 & 0x7fff;
LAB_005dce0b:
            param_1 = param_1 + uVar6;
          }
          else {
            if ((((!bVar10) && (0x3f < uVar9)) &&
                ((uVar9 < 0x4b ||
                 ((0x4b < uVar9 && ((uVar9 < 0x4e || ((0x51 < uVar9 && (uVar9 < 0x58)))))))))) &&
               ((puVar7[2] & 0xf0001800) == 0xb0000000)) {
              local_10[puVar7[2] & 0x7ff] = '\x01';
            }
            if (0x1ff < (uVar8 & 0xffff)) {
              uVar6 = uVar6 >> 0x18 & 0xf;
              goto LAB_005dce0b;
            }
            if (uVar9 == 0x51) {
              param_1 = puVar7 + 6;
            }
          }
        }
        uVar8 = 0;
        do {
          if (local_10[uVar8] != '\0') {
            if (param_2 != 0) {
              *(undefined4 *)(local_14 * 8 + param_2) = 5;
              *(uint *)(local_14 * 8 + 4 + param_2) = uVar8;
            }
            local_14 = local_14 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 6);
        if (bVar4) {
          if (param_2 != 0) {
            puVar1 = (undefined4 *)(param_2 + local_14 * 8);
            *puVar1 = 10;
            puVar1[1] = 0;
          }
          local_14 = local_14 + 1;
        }
        if (bVar5) {
          if (param_2 != 0) {
            puVar1 = (undefined4 *)(param_2 + local_14 * 8);
            *puVar1 = 10;
            puVar1[1] = 1;
          }
          local_14 = local_14 + 1;
        }
      }
    }
LAB_005dce7e:
    if (param_3 != (int *)0x0) {
      *param_3 = local_14;
    }
  }
  return 0;
}

