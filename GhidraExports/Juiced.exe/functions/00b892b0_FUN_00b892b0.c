// FUN_00b892b0 at 00b892b0

undefined4
FUN_00b892b0(undefined1 *param_1,void *param_2,size_t param_3,undefined4 param_4,undefined4 param_5)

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
  
  iVar1 = (*DAT_0104d5f2)(0,1,0,0,0);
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
    _memcpy(local_2c,param_2,param_3);
    local_8 = FUN_00b88ee0(&local_5c);
    if (local_8 == 0) {
      (*DAT_0104d5c2)(iVar1,0xffffffff);
    }
    if (local_5b == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
    (*DAT_0104d586)(iVar1);
  }
  return uVar2;
}

