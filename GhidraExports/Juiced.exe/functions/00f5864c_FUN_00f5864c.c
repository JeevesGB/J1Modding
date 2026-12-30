// FUN_00f5864c at 00f5864c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00f5864c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_5c;
  char local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_54;
  undefined1 local_53;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  int local_44;
  undefined1 local_2c [36];
  int local_8;
  
  iVar1 = (*(code *)0xcccccccc)(0,1,0,0,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    _memset(&local_5c,0,0x50);
    local_5c = 2;
    local_5a = *param_1;
    local_54 = param_1[4];
    local_53 = param_1[8];
    local_50 = param_5;
    local_4c = param_4;
    local_48 = 0xe;
    local_47 = (undefined1)param_3;
    local_59 = 0x48;
    local_44 = iVar1;
    FUN_00f5e24c(local_2c,param_2,param_3);
    local_8 = FUN_00f5827c(&local_5c);
    if (local_8 == 0) {
      (*(code *)0xd0a19c00)(iVar1,0xffffffff);
    }
    if (local_5b == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
    (*FUN_0041d056)(iVar1);
  }
  return uVar2;
}

