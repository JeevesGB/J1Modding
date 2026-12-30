// FUN_00cccb10 at 00cccb10

undefined4
FUN_00cccb10(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  char local_60c [1024];
  char local_20c [516];
  size_t local_8;
  
  local_8 = 0x200;
  FUN_00d993e0(param_2,param_3,local_20c,&local_8);
  local_8 = _strlen(local_20c);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = __strnicmp(local_20c,param_4,local_8);
    if (iVar2 == 0) {
      _sprintf(local_60c,s__02d____02d____s_010406d8,param_2,param_3,param_4);
      FUN_00cccab0(param_5,param_6,local_60c);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

