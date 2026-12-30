// FUN_00b7f410 at 00b7f410

undefined4 FUN_00b7f410(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 local_10c [260];
  int local_8;
  
  local_8 = 0;
  FUN_00c55fb0(local_10c,s_SYSTEM_CurrentControlSet_Service_0103470c);
  FUN_00c55fc0(local_10c,param_1);
  (*DAT_0104d8a6)(0x80000002,local_10c,0,1,&local_8);
  if (local_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*DAT_0104d89e)(local_8,s_ImagePath_01034730,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*DAT_0104d6e2)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_00c55fc0(param_2,&DAT_0103473c);
      }
      FUN_00c55fc0(param_2,s_drivers__01034740);
      FUN_00c55fc0(param_2,param_1);
      FUN_00c55fc0(param_2,&DAT_0103474c);
    }
    FUN_00b7f3b0(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

