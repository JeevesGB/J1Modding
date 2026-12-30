// FUN_00fa5edc at 00fa5edc

undefined4 FUN_00fa5edc(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 local_10c [260];
  int local_8;
  
  local_8 = 0;
  FUN_00fa732c(local_10c,&LAB_00417820);
  FUN_00fa733c(local_10c,param_1);
  (*(code *)0x574c985)(0x80000002,local_10c,0,1,&local_8);
  if (local_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*(code *)0xffff3544)(local_8,0x417844,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*(code *)0x448dffff)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_00fa733c(param_2,0x417850);
      }
      FUN_00fa733c(param_2,0x417854);
      FUN_00fa733c(param_2,param_1);
      FUN_00fa733c(param_2,0x417860);
    }
    FUN_00fa5e7c(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

