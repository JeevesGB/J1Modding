// FUN_0051a410 at 0051a410

void __fastcall FUN_0051a410(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  uint uVar7;
  int unaff_EDI;
  bool bVar8;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_5c;
  int iStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte bStack_20;
  uint uStack_14;
  undefined4 auStack_10 [4];
  
  uVar7 = 0;
  local_4c = 0x10;
  local_48 = 0x10;
  param_3[0x15] = 0;
  param_3[1] = in_EAX;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0x3f800000;
  param_3[0x14] = 0x3dcccccd;
  local_44 = 1;
  local_40 = 1;
  iStack_74 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 7;
  local_3c = 0x15;
  uStack_70 = param_2;
  uVar1 = (**(code **)(**(int **)(in_EAX + 8) + 0x20))(*(int **)(in_EAX + 8));
  *param_3 = uVar1;
  (**(code **)(**(int **)(in_EAX + 8) + 0x10))(*(int **)(in_EAX + 8),uVar1,param_3 + 2);
  param_3[0xd] = 0;
  ppuVar6 = &PTR_s_worldViewProjection_00718488;
  do {
    if ((param_3[3] != 0) && (iVar2 = FUN_005cbe06(param_3[3],*ppuVar6), iVar2 == 0)) {
      param_3[0xe] = (&DAT_00718490)[uVar7 * 4];
      param_3[0xf] = (&DAT_00718494)[uVar7 * 4];
      param_3[0xd] = (&DAT_0071848c)[uVar7 * 4];
      return;
    }
    uVar7 = uVar7 + 1;
    ppuVar6 = ppuVar6 + 4;
  } while (uVar7 < 8);
  iVar2 = param_3[5];
  if (iVar2 == 3) {
    if ((param_3[4] == 0) && ((uint)param_3[8] < 2)) {
      puVar4 = (undefined4 *)FUN_0059b040(&iStack_74);
      iVar2 = param_3[7];
      iVar3 = param_3[6];
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar2 = (**(code **)(*(int *)*puVar4 + 4))(iVar2 * iVar3 * 4,8);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      param_3[0x15] = iVar2;
      if (iStack_74 != 0) {
        FUN_00401420();
        FUN_0040b05f();
        return;
      }
      if (((param_3[4] != 0) || (param_3[5] != 3)) ||
         (iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0x7c))
                            (*(int **)(in_EAX + 8),*param_3,auStack_10), iVar2 != 0)) {
        auStack_10[0] = 0;
      }
      *(undefined4 *)param_3[0x15] = auStack_10[0];
    }
    uVar7 = 0;
    if (param_3[9] != 0) {
      do {
        uVar1 = (**(code **)(**(int **)(in_EAX + 8) + 0x48))(*(int **)(in_EAX + 8),*param_3,uVar7);
        (**(code **)(**(int **)(in_EAX + 8) + 0x10))(*(int **)(in_EAX + 8),uVar1,&iStack_50);
        iVar2 = FUN_005cbe06("UIWidget",uStack_5c);
        if (iVar2 == 0) {
          if (((iStack_50 != 4) || ((local_38 & 4) == 0)) ||
             (iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0xcc))
                                (*(int **)(in_EAX + 8),uVar1,&uStack_28), uVar5 = uStack_28,
             iVar2 != 0)) {
            uVar5 = 0;
          }
          iVar2 = FUN_005cbe06("slider",uVar5);
          if (iVar2 == 0) {
            param_3[0x10] = 1;
            (**(code **)(**(int **)(in_EAX + 8) + 0x54))
                      (*(int **)(in_EAX + 8),*param_3,param_3 + 0x11,4);
          }
        }
        iVar2 = FUN_005cbe06("UIMin",uStack_5c);
        if (iVar2 == 0) {
          if (((param_3[4] != 0) || (param_3[5] != 3)) ||
             (iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0x7c))
                                (*(int **)(in_EAX + 8),uVar1,&uStack_2c), uVar5 = uStack_2c,
             iVar2 != 0)) {
            uVar5 = 0;
          }
          param_3[0x12] = uVar5;
        }
        iVar2 = FUN_005cbe06("UIMax",uStack_5c);
        if (iVar2 == 0) {
          if (((param_3[4] != 0) || (param_3[5] != 3)) ||
             (iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0x7c))
                                (*(int **)(in_EAX + 8),uVar1,&uStack_24), uVar5 = uStack_24,
             iVar2 != 0)) {
            uVar5 = 0;
          }
          param_3[0x13] = uVar5;
        }
        iVar2 = FUN_005cbe06("UIStep",uStack_5c);
        if (iVar2 == 0) {
          if (((param_3[4] != 0) || (param_3[5] != 3)) ||
             (iVar3 = (**(code **)(**(int **)(in_EAX + 8) + 0x7c))
                                (*(int **)(in_EAX + 8),uVar1,&stack0xffffff94), iVar2 = unaff_EDI,
             iVar3 != 0)) {
            iVar2 = 0;
          }
          param_3[0x14] = iVar2;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)param_3[9]);
    }
  }
  else {
    if ((iVar2 < 5) || (9 < iVar2)) {
      FUN_0059ad40("unknown parameter type (%x)\n",iVar2);
      return;
    }
    if (param_3[9] != 0) {
      uStack_14 = 0;
      iVar2 = iStack_50;
      do {
        uVar1 = (**(code **)(**(int **)(in_EAX + 8) + 0x48))
                          (*(int **)(in_EAX + 8),*param_3,uStack_14);
        (**(code **)(**(int **)(in_EAX + 8) + 0x10))(*(int **)(in_EAX + 8),uVar1,&iStack_50);
        iVar3 = FUN_005cbe06(&DAT_006f6a54,uStack_5c);
        if ((iVar3 == 0) || (iVar3 = FUN_005cbe06("resourcename",local_44), iVar3 == 0)) {
          if ((local_38 != 4) ||
             (((bStack_20 & 4) == 0 ||
              (iVar3 = (**(code **)(**(int **)(in_EAX + 8) + 0xcc))
                                 (*(int **)(in_EAX + 8),uVar1,&stack0xffffff94), iVar2 = unaff_EDI,
              iVar3 != 0)))) {
            iVar2 = 0;
          }
        }
        else {
          iVar3 = FUN_005cbe06("TextureType",local_44);
          if (iVar3 == 0) {
            if (((local_38 != 4) || ((bStack_20 & 4) == 0)) ||
               (iVar3 = (**(code **)(**(int **)(in_EAX + 8) + 0xcc))
                                  (*(int **)(in_EAX + 8),uVar1,&uStack_70), uVar1 = uStack_70,
               iVar3 != 0)) {
              uVar1 = 0;
            }
            FUN_0059ad40("procedural TextureType\n");
            iVar3 = FUN_005cbe06("volume",uVar1);
            if (iVar3 == 0) {
              local_48 = 8;
            }
            else {
              iVar3 = FUN_005cbe06(&DAT_006f6a10,uVar1);
              if (iVar3 == 0) {
                local_48 = 9;
              }
              else {
                iVar3 = FUN_005cbe06("texture",uVar1);
                if (iVar3 != 0) {
                  FUN_0059ad40("unknown procedural texture type in fx %s\n",uVar1);
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                local_48 = 7;
              }
            }
          }
          else {
            iVar3 = FUN_005cbe06("function",local_44);
            if (iVar3 == 0) {
              local_4c = FUN_00519ab0(uVar1);
            }
            else {
              iVar3 = FUN_005cbe06("width",local_44);
              if (iVar3 == 0) {
                FUN_00519a70(uVar1);
              }
              else {
                iVar3 = FUN_005cbe06("height",local_44);
                if (iVar3 == 0) {
                  FUN_00519a70(uVar1);
                }
                else {
                  iVar3 = FUN_005cbe06("miplevels",local_44);
                  if (iVar3 == 0) {
                    FUN_00519a70(uVar1);
                  }
                  else {
                    iVar3 = FUN_005cbe06("depth",local_44);
                    if (iVar3 == 0) {
                      uStack_5c = FUN_00519a70(uVar1);
                    }
                    else {
                      FUN_005cbe06("format",local_44);
                    }
                  }
                }
              }
            }
          }
        }
        uStack_14 = uStack_14 + 1;
      } while (uStack_14 < (uint)param_3[9]);
      iStack_50 = iVar2;
      if (iVar2 == 0) {
        if (DAT_0075e114 != 0) {
          FUN_0051ad50(in_EAX);
          return;
        }
        FUN_0051ac10(in_EAX,&stack0xffffff9c);
      }
      uVar1 = FUN_0051a280();
      param_3[0x15] = uVar1;
      (**(code **)(**(int **)(in_EAX + 8) + 0xd0))(*(int **)(in_EAX + 8),*param_3,uVar1);
      return;
    }
  }
  return;
}

