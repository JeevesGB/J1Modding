// FUN_00452410 at 00452410

void FUN_00452410(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  int local_48 [9];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar3 = SUB_0075dc74;
  local_48[0] = 1000;
  local_48[3] = 1000;
  local_48[1] = 1000;
  local_48[4] = 1000;
  local_48[2] = 1000;
  local_48[5] = 1000;
  iVar5 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar4 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar5;
  uVar1 = iVar4 - iVar5;
  uVar9 = 0;
  uVar6 = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  local_48[8] = 0;
  if (iVar4 != iVar5) {
    local_54 = DAT_007691b0 + 0x2f;
    piVar2 = DAT_007691b0;
    if (iVar4 == iVar5) goto LAB_00452488;
    do {
      if (*local_54 == 0) {
LAB_00452488:
        iVar5 = 0;
        while (local_48[iVar5] != 1000) {
          if (uVar6 < uVar1) {
            iVar4 = *piVar2;
          }
          else {
            iVar4 = 0;
          }
          if ((local_48[iVar5] == iVar4) || (iVar5 = iVar5 + 1, 2 < iVar5)) goto LAB_004524c2;
        }
        if (uVar6 < uVar1) {
          iVar4 = *piVar2;
        }
        else {
          iVar4 = 0;
        }
        local_48[iVar5] = iVar4;
LAB_004524c2:
        uVar6 = uVar6 + 1;
        piVar2 = piVar2 + 0x82;
      }
      uVar9 = uVar9 + 1;
      local_54 = local_54 + 0x82;
    } while (uVar9 < uVar1);
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_00407fb0(*(undefined4 *)(*(int *)(iVar3 + 0xac) + *(int *)(*(int *)(iVar3 + 0x18) + 0x28) * 4)
              );
  iVar5 = *(int *)(SUB_0075dc74 + 0x34);
  iVar3 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
  iVar4 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar3;
  iVar10 = 0;
  local_5c = 0;
  local_50 = 0;
  piVar2 = DAT_007691b0;
  if (iVar4 == iVar3) {
LAB_0045280d:
    local_5c = 0;
    piVar8 = (int *)(param_1 + 0x30);
    do {
      if (local_48[local_5c + 3] == 1000) {
        *(undefined4 *)(piVar8[-6] + 0x58) = 1;
        *(undefined4 *)(*piVar8 + 0x58) = 1;
        *(undefined4 *)(piVar8[6] + 0x58) = 1;
        *(undefined4 *)(piVar8[0xc] + 0x58) = 1;
        *(undefined4 *)(piVar8[0x18] + 0x58) = 1;
        *(undefined4 *)(piVar8[0x12] + 0x58) = 1;
      }
      else {
        iVar3 = DAT_007691b4 - (int)piVar2 >> 0x1f;
        iVar4 = (DAT_007691b4 - (int)piVar2) / 0x208 + iVar3;
        uVar9 = 0;
        uVar6 = 0;
        uVar1 = iVar4 - iVar3;
        piVar7 = piVar2;
        if (iVar4 != iVar3) {
          local_54 = piVar2 + 0x2f;
          if (iVar4 == iVar3) goto LAB_0045286f;
          do {
            if (*local_54 == 0) {
LAB_0045286f:
              if (uVar6 < uVar1) {
                iVar3 = *piVar2;
              }
              else {
                iVar3 = 0;
              }
              piVar7 = DAT_007691b0;
              if ((iVar3 == local_48[local_5c + 3]) && ((uVar1 <= uVar6 || (piVar2[1] == 0))))
              break;
              uVar6 = uVar6 + 1;
              piVar2 = piVar2 + 0x82;
            }
            local_54 = local_54 + 0x82;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar1);
        }
        if (uVar6 < uVar1) {
          iVar3 = piVar7[uVar6 * 0x82 + 0x3c];
        }
        else {
          iVar3 = 0;
        }
        iVar3 = *(int *)(iVar3 + 0x494);
        iVar4 = *piVar8;
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        iVar4 = piVar8[0x12];
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        iVar4 = piVar8[6];
        if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
          **(undefined2 **)(iVar4 + 0x10c) = 0;
          *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
        }
        *(undefined4 *)(piVar8[-6] + 0x58) = 0;
        *(undefined4 *)(*piVar8 + 0x58) = 0;
        *(undefined4 *)(piVar8[6] + 0x58) = 0;
        *(undefined4 *)(piVar8[0x18] + 0x58) = 0;
        *(undefined4 *)(piVar8[0x12] + 0x58) = 0;
        iVar4 = *(int *)(*(int *)**(undefined4 **)(iVar5 + 0xc) + 4);
        if ((iVar4 != 0) && (iVar3 == *(int *)(iVar4 + 0x494))) {
          (**(code **)(*(int *)*piVar8 + 0xc))(1);
          (**(code **)(*(int *)piVar8[6] + 0xc))(1);
          (**(code **)(*(int *)piVar8[0x12] + 0xc))(1);
        }
      }
      local_5c = local_5c + 1;
      piVar8 = piVar8 + 1;
      piVar2 = DAT_007691b0;
      if (2 < (int)local_5c) {
        *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x58) = 1;
        return;
      }
    } while( true );
  }
  local_54 = (int *)0x0;
  if (iVar4 == iVar3) goto LAB_0045255d;
LAB_0045254c:
  if (*(int *)((int)local_54 + 0xbc + (int)piVar2) == 0) {
LAB_0045255d:
    iVar3 = *(int *)(*(int *)(iVar5 + 0x10) + 0x1c);
    if ((iVar10 < *(int *)(iVar3 + 0x24) - *(int *)(iVar3 + 0x20) >> 2) &&
       (iVar3 = *(int *)(*(int *)(iVar3 + 0x20) + iVar10 * 4), iVar3 != 0)) {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      iVar4 = DAT_007691b4 - (int)DAT_007691b0 >> 0x1f;
      iVar10 = (DAT_007691b4 - (int)DAT_007691b0) / 0x208 + iVar4;
      uVar9 = 0;
      uVar6 = 0;
      uVar1 = iVar10 - iVar4;
      if (iVar10 != iVar4) {
        local_58 = DAT_007691b0 + 0x3c;
        piVar2 = DAT_007691b0 + 0x2f;
        if (iVar10 == iVar4) goto LAB_004525cf;
        do {
          if (*piVar2 == 0) {
LAB_004525cf:
            if (uVar6 < uVar1) {
              iVar4 = *local_58;
            }
            else {
              iVar4 = 0;
            }
            if (iVar4 == *(int *)(iVar3 + 8)) break;
            uVar6 = uVar6 + 1;
            local_58 = local_58 + 0x82;
          }
          uVar9 = uVar9 + 1;
          piVar2 = piVar2 + 0x82;
        } while (uVar9 < uVar1);
      }
      iVar3 = 0;
      do {
        if (uVar6 < uVar1) {
          iVar4 = DAT_007691b0[uVar6 * 0x82];
        }
        else {
          iVar4 = 0;
        }
        piVar2 = DAT_007691b0;
        if (local_48[iVar3] == iVar4) {
          local_48[iVar3 + 6] = local_48[iVar3 + 6] + 1;
          if (local_48[iVar3 + 6] == DAT_00727ccc) {
            iVar3 = 0;
            goto LAB_00452644;
          }
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
    goto LAB_004527cc;
  }
  goto LAB_004527dd;
  while (iVar3 = iVar3 + 1, iVar3 < 3) {
LAB_00452644:
    if (local_48[iVar3 + 3] == 1000) {
      if (uVar6 < uVar1) {
        iVar4 = DAT_007691b0[uVar6 * 0x82];
      }
      else {
        iVar4 = 0;
      }
      local_48[iVar3 + 3] = iVar4;
      if (uVar6 < uVar1) {
        piVar2 = DAT_007691b0 + uVar6 * 0x82 + 0x2f;
      }
      else {
        piVar2 = (int *)0x0;
      }
      piVar2[7] = iVar3;
      piVar2 = DAT_007691b0;
      if (*(int *)(param_1 + 0xbc + iVar3 * 4) == 0) {
        iVar3 = iVar3 + -1;
        *(undefined4 *)(param_1 + 0xc0 + iVar3 * 4) = 1;
        piVar2 = DAT_007691b0;
        if (iVar3 == 0) {
          iVar3 = 6;
        }
        else if (iVar3 == 1) {
          iVar3 = 4;
        }
        else {
          iVar3 = 10;
        }
        if ((uVar6 < (uint)((DAT_007691b4 - (int)DAT_007691b0) / 0x208)) &&
           (DAT_007691b0[uVar6 * 0x82] == -1)) {
          iVar4 = thunk_FUN_0105de20(0xffffffff);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 0xe0) = *(int *)(iVar4 + 0xe0) + iVar3;
            local_1c = *(undefined4 *)(iVar4 + 0xe0);
            local_24[0] = 0x1b;
            local_20 = 0;
            FUN_00598f30(0xfffffffe,local_24,0xc,1);
            piVar2 = DAT_007691b0;
          }
          iVar4 = thunk_FUN_0105de20(0xffffffff);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 0xe0) = *(int *)(iVar4 + 0xe0) + iVar3;
            local_10 = *(undefined4 *)(iVar4 + 0xe0);
            local_18[0] = 0x1b;
            local_14 = 1;
            FUN_00598f30(0xfffffffe,local_18,0xc,1);
            piVar2 = DAT_007691b0;
          }
          iVar4 = thunk_FUN_0105de20(0xffffffff);
          if (iVar4 != 0) {
            *(int *)(iVar4 + 0xe0) = *(int *)(iVar4 + 0xe0) + iVar3;
            local_4 = *(undefined4 *)(iVar4 + 0xe0);
            local_c[0] = 0x1b;
            local_8 = 2;
            FUN_00598f30(0xfffffffe,local_c,0xc,1);
            piVar2 = DAT_007691b0;
          }
        }
      }
      break;
    }
  }
LAB_004527cc:
  iVar10 = local_50 + 1;
  local_50 = iVar10;
LAB_004527dd:
  local_54 = (int *)((int)local_54 + 0x208);
  local_5c = local_5c + 1;
  if ((uint)((DAT_007691b4 - (int)piVar2) / 0x208) <= local_5c) goto LAB_0045280d;
  goto LAB_0045254c;
}

