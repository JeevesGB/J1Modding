// FUN_00b7e980 at 00b7e980

undefined4 FUN_00b7e980(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  char local_224 [260];
  int local_120;
  undefined4 local_11c;
  char local_118 [264];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = (*DAT_0104d57e)(s_____VXDLDR_01034644,0x80000000,1,0,3,0x80,0);
  if (local_10 == -1) {
    uVar1 = 2;
  }
  else {
    local_c = 0;
    local_11c = 0xffffffff;
    FUN_00c55fb0(local_118,param_1);
    sVar2 = _strlen(local_118);
    local_120 = sVar2 + 5;
    local_8 = (*DAT_0104d6de)(local_10,2,&local_11c,local_120,0,0,&local_c,0);
    if (local_8 == 0) {
      uVar1 = 3;
    }
    else {
      _sprintf(local_224,s______s_01034650,param_1);
      (*DAT_0104d5ae)(local_224);
      (*DAT_0104d5ae)(local_224);
      (*DAT_0104d5ae)(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

