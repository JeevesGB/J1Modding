// FUN_0061cd0d at 0061cd0d

int FUN_0061cd0d(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 local_94 [40];
  undefined1 *local_6c;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined4 *local_2c;
  undefined1 *local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_3c = 0;
  local_2c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  iVar6 = 0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0061634f();
  }
  if (local_1c == 0) {
LAB_0061d380:
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_004eea60(0x1c);
    if (iVar2 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_0061634f();
    }
    if (local_18 == 0) goto LAB_0061d380;
    iVar2 = FUN_004eea60(0x1c);
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_0061634f();
    }
    if (local_14 == 0) goto LAB_0061d380;
    iVar2 = FUN_004eea60(0x1c);
    if (iVar2 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = FUN_0061634f();
    }
    if (local_10 == 0) goto LAB_0061d380;
    iVar2 = FUN_004eea60(0x48);
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0061a2f5();
    }
    iVar2 = local_c;
    if (iVar6 == 0) goto LAB_0061d380;
    local_24 = *(int *)(param_1 + 0x18);
    if ((((local_24 == 0) || (*(int *)(local_24 + 4) != 0xb)) ||
        (iVar1 = *(int *)(param_1 + 0x14), iVar1 == 0)) || (*(int *)(iVar1 + 4) != 3)) {
LAB_0061d379:
      iVar3 = -0x7fffbffb;
    }
    else {
      uVar5 = *(uint *)(local_24 + 0x1c);
      iVar3 = 0;
      if ((uVar5 & 2) == 0) {
        local_20 = (int *)(iVar1 + 0x10);
        if ((*local_20 != 9) || (local_54 = *(int *)(iVar1 + 0x18), local_54 == 0))
        goto LAB_0061d379;
        local_4c = 0;
        local_5c = (uVar5 >> 3 & 0x10 | uVar5 & 8) >> 3;
        iVar1 = *(int *)(local_24 + 0x2c);
        if (iVar1 != 0) {
          if ((*(int *)(iVar1 + 4) != 3) || (*(int *)(iVar1 + 0x10) != 9)) goto LAB_0061d379;
          local_4c = *(undefined4 *)(iVar1 + 0x18);
        }
        iVar3 = FUN_006165e3(*(undefined4 *)(local_24 + 0x20),&local_30,local_64,local_68,&local_40,
                             local_60,&local_48);
        iVar1 = local_24;
        if (iVar3 < 0) {
          pcVar8 = "ID3DXEffectCompiler: There was a problem getting variable type";
          local_c = iVar2;
LAB_0061cf87:
          FUN_005fb3c6(local_c + 0x28,local_20,0,pcVar8);
        }
        else if ((local_30 != (undefined *)0x12) && (local_30 != (undefined *)0x11)) {
          if (local_30 == &DAT_00f30000) {
            iVar2 = *(int *)(local_24 + 0x28);
            if (iVar2 != 0) {
              if ((((*(int *)(iVar2 + 0x1c) != 0) || (iVar2 = *(int *)(iVar2 + 0x20), iVar2 == 0))
                  || (*(int *)(iVar2 + 4) != 1)) ||
                 ((iVar2 = *(int *)(iVar2 + 8), iVar2 == 0 || (*(int *)(iVar2 + 4) != 0xe))))
              goto LAB_0061d379;
              piVar4 = (int *)FUN_004eea60(0xc);
              if (piVar4 == (int *)0x0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4[2] = 0;
              }
              if (piVar4 == (int *)0x0) goto LAB_0061d380;
              *piVar4 = local_54;
              piVar4[1] = *(int *)(iVar2 + 0x18);
              piVar4[2] = *(int *)(local_c + 0x358);
              *(int *)(local_c + 0x358) = (int)piVar4;
            }
          }
          else {
            iVar3 = FUN_00616d4e(*(undefined4 *)(local_24 + 0x20),local_20,local_4c,0,param_3,
                                 local_18,&local_50,0);
            if (iVar3 < 0) {
              pcVar8 = "ID3DXEffectCompiler: Error initializing variable type";
              goto LAB_0061cf87;
            }
            if (((int)local_30 < 10) || (0xe < (int)local_30)) {
              local_2c = (undefined4 *)FUN_004eea60(local_48);
              if (local_2c == (undefined4 *)0x0) goto LAB_0061d380;
              puVar7 = local_2c;
              for (uVar5 = local_48 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = local_48 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = 0;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              local_58 = local_2c;
              iVar3 = FUN_00616c54(*(undefined4 *)(local_24 + 0x20),&local_58);
              if ((-1 < iVar3) && (iVar3 = FUN_006163cb(local_2c,local_48,&local_44), -1 < iVar3)) {
LAB_0061d21f:
                iVar1 = local_c;
                *(undefined4 *)(iVar6 + 0x28) = 0;
                iVar2 = *(int *)(param_1 + 0x1c);
                if (iVar2 != 0) {
                  do {
                    if (((*(int *)(iVar2 + 4) != 1) || (iVar3 = *(int *)(iVar2 + 8), iVar3 == 0)) ||
                       (*(int *)(iVar3 + 4) != 6)) goto LAB_0061d379;
                    if (*(int *)(iVar3 + 0x10) != 1) {
                      FUN_005fb3c6(iVar1 + 0x28,local_20,0,
                                   "ID3DXEffectCompiler: There was a problem getting annotations");
                      goto LAB_0061d379;
                    }
                    iVar3 = FUN_0061acce(iVar3,local_1c,param_3,iVar6 + 0x30);
                    if ((iVar3 < 0) && (-1 < local_3c)) {
                      local_3c = iVar3;
                    }
                    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
                    iVar2 = *(int *)(iVar2 + 0xc);
                  } while (iVar2 != 0);
                  iVar3 = local_3c;
                  if (local_3c < 0) goto LAB_0061d385;
                }
                iVar3 = FUN_0061655f(local_18);
                if (-1 < iVar3) {
                  local_18 = 0;
                  iVar3 = FUN_006164d4(local_50,0);
                  if (((-1 < iVar3) && (iVar3 = FUN_006164d4(local_44,0), -1 < iVar3)) &&
                     ((iVar3 = FUN_006163cb(&local_5c,4,&param_3), -1 < iVar3 &&
                      ((iVar3 = FUN_006163cb(iVar6 + 0x28,4,0), -1 < iVar3 &&
                       (iVar3 = FUN_0061655f(local_1c), -1 < iVar3)))))) {
                    *(int *)(iVar6 + 0x20) = local_54;
                    local_1c = 0;
                    *(undefined4 *)(iVar6 + 0x24) = local_4c;
                    *(undefined4 *)(iVar6 + 0x40) = local_50;
                    *(undefined4 *)(iVar6 + 0x44) = param_3;
                    *(int *)(iVar6 + 0x2c) = local_24;
                    *(undefined4 *)(iVar6 + 0x3c) = local_44;
                    *(int *)(iVar6 + 0x34) = *(int *)(local_c + 0x34c);
                    *(int *)(iVar6 + 0x38) = *(int *)(param_1 + 0x14) + 0x10;
                    *(int *)(local_c + 0x34c) = iVar6;
                    iVar6 = 0;
                    *(int *)(local_c + 0x328) = *(int *)(local_c + 0x328) + 1;
                  }
                }
              }
            }
            else {
              iVar2 = *(int *)(iVar1 + 0x28);
              if (iVar2 == 0) {
                local_34 = 0;
                local_8 = 0;
                while( true ) {
                  uVar5 = local_40;
                  if (local_40 == 0) {
                    uVar5 = 1;
                  }
                  if (uVar5 <= local_8) goto LAB_0061d105;
                  iVar3 = FUN_006163cb(&local_34,4,~-(uint)(local_8 != 0) & (uint)&local_44);
                  if (iVar3 < 0) break;
                  local_8 = local_8 + 1;
                }
              }
              else {
                if ((((*(int *)(iVar2 + 0x1c) != 0) || (iVar2 = *(int *)(iVar2 + 0x20), iVar2 == 0))
                    || (*(int *)(iVar2 + 4) != 1)) ||
                   ((*(int *)(iVar2 + 8) == 0 || (*(int *)(*(int *)(iVar2 + 8) + 4) != 0xe))))
                goto LAB_0061d379;
                local_8 = 0;
                local_38 = iVar2;
                do {
                  uVar5 = local_40;
                  if (local_40 == 0) {
                    uVar5 = 1;
                  }
                  if (uVar5 <= local_8) break;
                  local_6c = (undefined1 *)0x0;
                  local_28 = local_94;
                  for (iVar2 = *(int *)(*(int *)(local_38 + 8) + 0x18); iVar1 = local_c, iVar2 != 0;
                      iVar2 = *(int *)(iVar2 + 0xc)) {
                    iVar3 = FUN_0061a623(iVar2,&local_28,0x100);
                    if (iVar3 < 0) goto LAB_0061d15e;
                  }
                  local_34 = 0;
                  for (local_28 = local_6c; local_28 != (undefined1 *)0x0;
                      local_28 = *(undefined1 **)(local_28 + 0x28)) {
                    iVar3 = FUN_00617275(local_28,0xffffffff,*(undefined4 *)(iVar1 + 0x328),local_8,
                                         &local_34,local_14,param_3,0x100);
                    if (iVar3 < 0) goto LAB_0061d15e;
                  }
                  iVar3 = FUN_006163cb(&local_34,4,~-(uint)(local_8 != 0) & (uint)&local_44);
                  if ((iVar3 < 0) || (iVar3 = FUN_0061655f(local_14), iVar3 < 0)) {
LAB_0061d15e:
                    FUN_006162ce();
                    goto LAB_0061d385;
                  }
                  iVar2 = FUN_004eea60(0x1c);
                  if (iVar2 == 0) {
                    local_14 = 0;
                  }
                  else {
                    local_14 = FUN_0061634f();
                  }
                  if (local_14 == 0) {
                    iVar3 = -0x7ff8fff2;
                    goto LAB_0061d15e;
                  }
                  FUN_006162ce();
                  local_38 = *(int *)(local_38 + 0xc);
                  local_8 = local_8 + 1;
                } while (local_38 != 0);
LAB_0061d105:
                iVar3 = FUN_0061655f(local_10);
                if (-1 < iVar3) {
                  local_10 = 0;
                  if ((local_40 != 0) && (local_40 < local_8)) {
                    FUN_005fb3c6(local_c + 0x28,local_20,0,
                                 "ID3DXEffectCompiler: There was a problem in the parse tree");
                    iVar3 = -0x7fffbffb;
                    goto LAB_0061d393;
                  }
                  *(int *)(local_c + 0x334) = *(int *)(local_c + 0x334) + local_8;
                  goto LAB_0061d21f;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0061d385:
  if (local_10 != 0) {
    FUN_006163aa(1);
  }
LAB_0061d393:
  if (local_14 != 0) {
    FUN_006163aa(1);
  }
  if (local_1c != 0) {
    FUN_006163aa(1);
  }
  if (local_18 != 0) {
    FUN_006163aa(1);
  }
  if (iVar6 != 0) {
    FUN_0061ac65(1);
  }
  if (local_2c != (undefined4 *)0x0) {
    FUN_004eead0(local_2c);
  }
  return iVar3;
}

