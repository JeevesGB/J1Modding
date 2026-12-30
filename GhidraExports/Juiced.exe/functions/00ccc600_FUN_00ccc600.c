// FUN_00ccc600 at 00ccc600

undefined4
FUN_00ccc600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *_Str;
  size_t _Size;
  uint uVar4;
  int local_168;
  int local_160;
  undefined4 local_15c;
  size_t local_150 [72];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];
  undefined1 local_14 [8];
  int local_c;
  void *local_8;
  
  bVar1 = false;
  local_150[0] = 0;
  local_c = FUN_00c339b0(0);
  iVar3 = FUN_007bebb0(0,0,0);
  local_30 = *(undefined4 *)(iVar3 + 0x11e);
  local_2c = *(undefined4 *)(iVar3 + 0x122);
  _Str = (char *)FUN_00c2fba0(&DAT_010401d4);
  _Size = _strlen(_Str);
  iVar3 = _memcmp(&DAT_00fc1ac4,_Str,_Size);
  if (iVar3 == 0) {
    local_15c = 5;
  }
  else if (param_1 == 0) {
    local_15c = 3;
  }
  else {
    if (local_c == 0) {
      FUN_0084e640(s_7001D4FFF9F3D662F7445B0812C00B3F_01040628);
    }
    else {
      iVar3 = FUN_00ccbf40(local_14);
      if (iVar3 == 0) {
        FUN_0084e640(s_7001E738250DF50BD0C331408483B0EC_01040510);
        iVar3 = FUN_00ccc2a0(&DAT_00fc1ac4,DAT_00fc1ac0,local_30,local_2c);
        if (iVar3 == 0) {
          FUN_0084e660(s_7001C697DC22CA48358EF692E8CBFF6A_010405e0);
        }
        else {
          FUN_0084e640(s_7001902FA30B5ED707055D9C3F258653_01040598);
        }
      }
      else {
        FUN_0084e640(s_7001F0DA702704487EE8BD3A38E02DD9_010401f0);
        iVar3 = (*DAT_0104d6aa)(&local_30,local_14);
        if (iVar3 == -1) {
          FUN_0084e640(s_7001A982829F88B87264F89DD35A434C_01040238);
          local_160 = FUN_00ccc490(local_150);
          if (local_160 == 0) {
            FUN_0084e660(s_700171278BB72D1FFDA5F4AF6F5E0970_01040338);
          }
          else {
            FUN_0084e640(s_7001A982829F88B87264F89DD35A434C_010402a0);
          }
          bVar1 = local_160 != 0;
        }
        else {
          iVar3 = (*DAT_0104d6aa)(&local_30,local_14);
          if (iVar3 == 1) {
            FUN_0084e640(s_7001E4F10ED56CBE846CAA3974636DCC_010403c0);
            iVar3 = FUN_00ccc2a0(&DAT_00fc1ac4,DAT_00fc1ac0,local_30,local_2c);
            if (iVar3 == 0) {
              FUN_0084e660(s_700171278BB72D1FFDA58448EE98D1FA_01040470);
            }
            else {
              FUN_0084e640(s_7001902FA30B5ED707055D9C3F258653_01040428);
            }
          }
          else {
            FUN_0084e640(s_70010CAA199F85C261EB5B16BA635776_010404a8);
          }
        }
      }
    }
    FUN_00ccca70();
    if (bVar1) {
      local_8 = operator_new(local_150[0] + 5);
      if (local_8 == (void *)0x0) {
        return 4;
      }
      FUN_00b88d40(local_160,0,local_150[0],local_8);
    }
    else {
      local_8 = operator_new(DAT_00fc1ac0);
      if (local_8 == (void *)0x0) {
        return 4;
      }
      FUN_00b88d40(&DAT_00fc1ac4,0,DAT_00fc1ac0,local_8);
    }
    FUN_00d99240(local_8);
    local_15c = 2;
    *param_5 = 0;
    for (local_168 = 0; iVar3 = FUN_00d992a0(), local_168 < iVar3; local_168 = local_168 + 1) {
      cVar2 = FUN_00ccb9e0(local_28,local_168,param_8,param_9);
      if (cVar2 != '\0') {
        cVar2 = FUN_00ccbaa0(local_28,local_168,param_1,param_2,param_3,param_6,param_7);
        if ((cVar2 != '\0') && (uVar4 = FUN_00ccbef0(local_28,local_168), uVar4 != 0)) {
          *param_5 = *param_5 | uVar4;
          local_15c = 0;
        }
        cVar2 = FUN_00ccbcd0(local_28,local_168,param_4,param_6,param_7);
        if ((cVar2 != '\0') && (uVar4 = FUN_00ccbef0(local_28,local_168), uVar4 != 0)) {
          *param_5 = *param_5 | uVar4;
          local_15c = 0;
        }
      }
    }
    if (bVar1) {
      _memset(local_8,0,local_150[0]);
    }
    else {
      _memset(local_8,0,DAT_00fc1ac0);
    }
    _free(local_8);
    FUN_00c63530();
  }
  return local_15c;
}

