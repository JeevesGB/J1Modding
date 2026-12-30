// FUN_0062500d at 0062500d

int __thiscall FUN_0062500d(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  iVar2 = FUN_0061e4f3();
  local_1c = iVar2;
  FUN_00648b4f();
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  local_14 = *(int *)(iVar2 + 0x18);
  iVar5 = param_2 + 0x10;
  local_8 = iVar5;
  if ((*(byte *)(iVar2 + 0x10) & 0x40) != 0) {
    FUN_0061e0cb(param_1,iVar5,0xbe7,"\'%s\': functions cannot be declared \'uniform\'",
                 *(undefined4 *)(param_2 + 0x18));
  }
  if ((*(byte *)(iVar2 + 0x10) & 1) != 0) {
    FUN_0061e0cb(param_1,iVar5,0xbbe,"\'%s\': functions cannot be declared \'extern\'",
                 *(undefined4 *)(param_2 + 0x18));
  }
  iVar2 = FUN_0061e6b8(local_14);
  if (iVar2 == 0) {
    FUN_0061e0cb(param_1,iVar5,0xbde,"\'%s\': function return value must be numeric",
                 *(undefined4 *)(param_2 + 0x18));
  }
  local_10 = 0;
  for (iVar2 = param_3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar3 = *(int *)(iVar2 + 8);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 6)) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if ((iVar1 == 0) || (*(int *)(*(int *)(iVar1 + 8) + 4) != 0xc)) {
        if (local_10 != 0) {
          FUN_0061e0cb(param_1,iVar5,0xbe4,"\'%s\': missing default value for parameter \'%s\'",
                       *(undefined4 *)(param_2 + 0x18),
                       *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x18));
        }
      }
      else {
        local_10 = 1;
        iVar2 = iVar1;
      }
    }
  }
  iVar2 = FUN_005f890c(0x14);
  if (iVar2 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_00648421(0,0,"Stmts");
  }
  if (local_10 == 0) {
    return 0;
  }
  iVar2 = FUN_005f890c(0x30);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006487f5(2,0,0,0);
  }
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(local_10 + 8) = iVar2;
  local_c = iVar2;
  iVar5 = FUN_006483c9(param_2);
  *(int *)(iVar2 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_005f890c(0x40);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00648a57();
  }
  if (iVar5 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0x18) = iVar5;
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(local_1c + 0x10);
  if (*(int *)(local_1c + 0x14) != 0) {
    iVar2 = FUN_006483c9(*(int *)(local_1c + 0x14));
    *(int *)(iVar5 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (local_14 != 0) {
    iVar2 = FUN_006483c9(local_14);
    *(int *)(iVar5 + 0x20) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  FUN_0061e4ff(*(undefined4 *)(iVar5 + 0x20),1);
  if (param_4 != 0) {
    if (*(int *)(iVar5 + 0x20) == 0) {
      FUN_0061e0cb(param_1,local_8,0xc04,"\'%s\': void function cannot have a semantic",
                   *(undefined4 *)(local_8 + 8));
      param_4 = 0;
    }
    if (param_4 != 0) {
      iVar2 = FUN_006483c9(param_4);
      *(int *)(iVar5 + 0x34) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      do {
        iVar2 = *(int *)(param_4 + 8);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 3)) {
          iVar2 = FUN_006483c9(iVar2);
          *(int *)(iVar5 + 0x30) = iVar2;
          if (iVar2 == 0) {
            return 0;
          }
        }
        param_4 = *(int *)(param_4 + 0xc);
      } while (param_4 != 0);
    }
  }
  if ((param_3 != 0) && (*(int *)(param_3 + 8) != 0)) {
    iVar2 = FUN_006483c9(param_3);
    *(int *)(iVar5 + 0x24) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_00622dd1(2,local_8,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20),10,&param_3,&local_18);
  iVar2 = param_3;
  if (-1 < iVar3) {
    if (iVar3 == 0) {
      iVar3 = FUN_0061e7bd(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(param_3 + 0x20));
      if (iVar3 == 0) {
        uVar4 = *(undefined4 *)(local_8 + 8);
        pcVar7 = "\'%s\': function return value differs from prototype";
        uVar6 = 0xbfc;
        goto LAB_0062529a;
      }
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(local_c + 0x24) = *(undefined4 *)(*(int *)(local_18 + 8) + 0x18);
    }
    else {
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x58);
      iVar3 = FUN_0061e72f(*(undefined4 *)(iVar5 + 0x20));
      *(int *)(iVar5 + 0x14) = iVar3;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + iVar3;
    }
    local_4c = *(undefined4 *)(iVar5 + 0x10);
    local_48 = *(undefined4 *)(iVar5 + 0x14);
    local_40 = 0;
    local_44 = 3;
    local_3c = FUN_006483c9(*(undefined4 *)(iVar5 + 0x20));
    local_30 = FUN_006483c9(param_4);
    FUN_0061e4ff(local_3c,0);
    uVar4 = FUN_0062348e(param_2,local_5c);
    *(undefined4 *)(iVar5 + 0x2c) = uVar4;
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
      iVar3 = FUN_0061f7a5(local_c,0);
      *(int *)(param_1 + 0x10) = iVar2;
      if (iVar3 < 0) {
        return 0;
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined4 *)(local_8 + 8);
    *(int *)(param_1 + 0x18) = iVar5;
    return local_10;
  }
  uVar4 = *(undefined4 *)(local_8 + 8);
  pcVar7 = "redefinition of \'%s\'";
  uVar6 = 0xbbb;
LAB_0062529a:
  FUN_0061e0cb(param_1,local_8,uVar6,pcVar7,uVar4);
  return 0;
}

