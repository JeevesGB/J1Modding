// FUN_00f59abc at 00f59abc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f59abc(size_t *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  char local_a4 [2];
  char local_a2;
  uint local_84;
  char local_80 [32];
  int local_60;
  undefined4 local_5c;
  int local_58;
  char local_54 [32];
  int local_34;
  undefined1 local_30 [32];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  _memset(param_1,0,0x9c);
  *param_1 = 0x9c;
  iVar2 = (*_thunk_FUN_01059d50)(param_1);
  if (iVar2 == 0) {
    _memset(param_1,0,0x9c);
    *param_1 = 0x94;
    iVar2 = (*_thunk_FUN_01059d50)(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  local_10 = 0;
  local_c = 0;
  uVar3 = FUN_00f5214c(0x41e60c,0,0x20019,&local_10);
  local_34 = thunk_FUN_00f5ae04(0x80000002,uVar3);
  if (local_34 == 0) {
    local_5c = 0x20;
    uVar3 = FUN_00f5214c(0x41e640,0,0,local_30,&local_5c);
    iVar2 = thunk_FUN_00f5aed4(local_10,uVar3);
    if (iVar2 == 0) {
      local_c = 1;
    }
    local_5c = 0x20;
    uVar3 = FUN_00f5214c(0x41e654,0,0,local_54,&local_5c);
    thunk_FUN_00f5aed4(local_10,uVar3);
    thunk_FUN_00f5afa4(local_10);
  }
  if (local_34 == 0x542) {
    _memset(local_30,0,0x20);
    _memset(local_54,0,0x20);
    _sprintf(local_54,"o",param_1[3]);
    local_c = 1;
  }
  uVar3 = FUN_00f5214c(0x41e670);
  local_8 = thunk_FUN_00f5a9f4(uVar3);
  uVar3 = FUN_00f5214c(0x41e684);
  local_58 = thunk_FUN_00f5aac4(local_8,uVar3);
  thunk_FUN_00f5ab94(local_8);
  if ((local_c == 0) && (local_58 != 0)) {
    FUN_00f5e24c(param_2,param_1,0x9c);
    iVar2 = *(int *)((int)param_2 + 8);
    if (iVar2 == 0) {
      uVar3 = FUN_00f5214c(0x41e694);
      FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
      FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
    }
    else if (iVar2 == 10) {
      uVar3 = FUN_00f5214c(0x41e6a8);
      FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
      if ((*(uint *)((int)param_2 + 0xc) & 0xffff) == 0x8ae) {
        FUN_00f5ddac((int)param_2 + 0x14,0x41e6bc);
      }
      else {
        FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
      }
    }
    else if (iVar2 == 0x5a) {
      uVar3 = FUN_00f5214c(0x41e6c0);
      FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
      FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
    }
    else {
      uVar3 = FUN_00f5214c(0x41e6d4);
      FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
    }
    return 1;
  }
  if ((local_c == 0) || (local_58 != 0)) {
    return 0;
  }
  if (param_1[4] == 2) {
    sVar4 = _atol(local_54);
    if (param_1[3] == sVar4) {
      FUN_00f5e24c(param_2,param_1,*param_1);
      iVar2 = *(int *)((int)param_2 + 4);
      if (iVar2 == 4) {
        uVar3 = FUN_00f5214c(0x41e6f4);
        FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
        FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
      }
      else if (iVar2 == 5) {
        if (*(int *)((int)param_2 + 8) == 0) {
          uVar3 = FUN_00f5214c(0x41e70c);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          local_60 = (int)param_2 + 0x96;
          if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x01') {
            uVar3 = FUN_00f5214c(0x41e724);
            FUN_00f5ddac((int)param_2 + 0x14,uVar3);
          }
          else if ((char)*(undefined2 *)((int)param_2 + 0x9a) == '\x03') {
            uVar3 = FUN_00f5214c(0x41e738);
            FUN_00f5ddac((int)param_2 + 0x14,uVar3);
          }
          FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 1) {
          uVar3 = FUN_00f5214c(0x41e744);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
        }
        else if (*(int *)((int)param_2 + 8) == 2) {
          uVar3 = FUN_00f5214c(0x41e75c);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
        }
        else {
          uVar3 = FUN_00f5214c(0x41e788);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
        }
      }
      else if (iVar2 == 6) {
        if (*(int *)((int)param_2 + 8) == 0) {
          iVar2 = FUN_00f59a5c();
          if (iVar2 == 0) {
            uVar3 = FUN_00f5214c(0x41e7d8);
            FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
            FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
          }
          else {
            uVar3 = FUN_00f5214c(0x41e7b0);
            FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
            FUN_00f5ddac((int)param_2 + 0x14,param_1 + 5);
          }
        }
      }
      else {
        uVar3 = FUN_00f5214c(0x41e800);
        FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
      }
    }
    else {
      _memset(param_2,0,*param_1);
      *(undefined4 *)((int)param_2 + 0x10) = 2;
      lVar5 = _atol(local_54);
      *(long *)((int)param_2 + 0xc) = lVar5;
      uVar1 = *(uint *)((int)param_2 + 0xc);
      if (uVar1 < 0xecf) {
        if (uVar1 == 0xece) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 2;
          uVar3 = FUN_00f5214c(0x41e86c);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0x893) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 0;
          uVar3 = FUN_00f5214c(0x41e828);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        if (uVar1 == 0xa28) {
          *(undefined4 *)((int)param_2 + 4) = 5;
          *(undefined4 *)((int)param_2 + 8) = 1;
          uVar3 = FUN_00f5214c(0x41e840);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          if (*param_1 != 0x9c) {
            return 1;
          }
          if ((short)param_1[0x25] == 0) {
            return 1;
          }
          uVar3 = FUN_00f5214c(0x41e858);
          FUN_00f5ddac((int)param_2 + 0x14,uVar3);
          pcVar6 = __itoa((uint)(ushort)param_1[0x25],local_80,10);
          FUN_00f5ddac((int)param_2 + 0x14,pcVar6);
          return 1;
        }
      }
      else if (uVar1 == 0xfd7) {
        *(undefined4 *)((int)param_2 + 4) = 6;
        *(undefined4 *)((int)param_2 + 8) = 0;
        iVar2 = FUN_00f59a5c();
        if (iVar2 != 0) {
          uVar3 = FUN_00f5214c(0x41e898);
          FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
          return 1;
        }
        uVar3 = FUN_00f5214c(0x41e8c0);
        FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
        return 1;
      }
      *(size_t *)((int)param_2 + 4) = param_1[1];
      *(size_t *)((int)param_2 + 8) = param_1[2];
    }
  }
  else {
    if (param_1[4] != 1) {
      return 0;
    }
    _memset(param_2,0,*param_1);
    *(undefined4 *)((int)param_2 + 0x10) = 2;
    uVar3 = FUN_00f5214c(0x41e8e8,0,0x20019,&local_10);
    iVar2 = thunk_FUN_00f5ae04(0x80000002,uVar3);
    if (iVar2 == 0) {
      local_84 = 0x20;
      uVar3 = FUN_00f5214c(0x41e91c,0,0,local_a4,&local_84);
      iVar2 = thunk_FUN_00f5aed4(local_10,uVar3);
      if (iVar2 == 0) {
        if (1 < local_84) {
          *(int *)((int)param_2 + 4) = local_a4[0] + -0x30;
          *(int *)((int)param_2 + 8) = local_a2 + -0x30;
        }
        local_84 = 0x20;
        uVar3 = FUN_00f5214c(0x41e930,0,0,local_a4,&local_84);
        iVar2 = thunk_FUN_00f5aed4(local_10,uVar3);
        if (iVar2 == 0) {
          lVar5 = _atol(local_a4);
          *(long *)((int)param_2 + 0xc) = lVar5;
          local_84 = 0x20;
          uVar3 = FUN_00f5214c(0x41e948,0,0,local_a4,&local_84);
          iVar2 = thunk_FUN_00f5aed4(local_10,uVar3);
          if (iVar2 == 0) {
            iVar2 = *(int *)((int)param_2 + 4);
            if (iVar2 == 4) {
              uVar3 = FUN_00f5214c(0x41e958);
              FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
              FUN_00f5ddac((int)param_2 + 0x14,local_a4);
            }
            else if (iVar2 == 5) {
              if (*(int *)((int)param_2 + 8) == 0) {
                uVar3 = FUN_00f5214c(0x41e970);
                FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
                FUN_00f5ddac((int)param_2 + 0x14,local_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 1) {
                uVar3 = FUN_00f5214c(0x41e988);
                FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
                FUN_00f5ddac((int)param_2 + 0x14,local_a4);
              }
              else if (*(int *)((int)param_2 + 8) == 2) {
                uVar3 = FUN_00f5214c(0x41e9a0);
                FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
                FUN_00f5ddac((int)param_2 + 0x14,local_a4);
              }
              else {
                uVar3 = FUN_00f5214c(0x41e9cc);
                FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
              }
            }
            else if (iVar2 == 6) {
              if (*(int *)((int)param_2 + 8) == 0) {
                iVar2 = FUN_00f59a5c();
                if (iVar2 == 0) {
                  uVar3 = FUN_00f5214c(0x41ea1c);
                  FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
                  FUN_00f5ddac((int)param_2 + 0x14,local_a4);
                }
                else {
                  uVar3 = FUN_00f5214c(0x41e9f4);
                  FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
                  FUN_00f5ddac((int)param_2 + 0x14,local_a4);
                }
              }
            }
            else {
              uVar3 = FUN_00f5214c(0x41ea44);
              FUN_00f5dd9c((int)param_2 + 0x14,uVar3);
            }
          }
        }
      }
      thunk_FUN_00f5afa4(local_10);
    }
  }
  return 1;
}

