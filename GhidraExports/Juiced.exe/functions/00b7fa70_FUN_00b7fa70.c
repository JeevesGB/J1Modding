// FUN_00b7fa70 at 00b7fa70

undefined4
FUN_00b7fa70(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,code *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_118 [264];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_8 == (code *)0x0) {
    uVar1 = 6;
  }
  else if ((param_4 == 0) || (param_5 < 0x208)) {
    uVar1 = 3;
  }
  else {
    local_c = FUN_00b7f610(*param_2);
    if (local_c == 0) {
      uVar1 = 5;
    }
    else {
      local_10 = param_4;
      local_8 = 0x100;
      (*param_8)(2,param_4 + 4,8,local_118,&local_8);
      iVar2 = _memcmp(local_118,(void *)(local_c + 8),8);
      if (iVar2 == 0) {
        _memcpy((void *)(local_c + 0x314),(void *)(local_10 + 0x108),8);
        uVar1 = 0;
      }
      else {
        uVar1 = 7;
      }
    }
  }
  return uVar1;
}

