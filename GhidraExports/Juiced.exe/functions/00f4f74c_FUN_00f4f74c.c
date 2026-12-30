// FUN_00f4f74c at 00f4f74c

undefined4 __thiscall FUN_00f4f74c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  char local_20c [516];
  FILE *local_8;
  
  uVar1 = FUN_00f5982c(param_3,param_1);
  FUN_00f4e49c(param_1,param_2,0x41dac8,uVar1);
  local_8 = (FILE *)FUN_00f5e0bf(param_3,0x41dad0);
  if (local_8 == (FILE *)0x0) {
    uVar1 = FUN_00f5214c(0x41dadc);
    FUN_00f4e49c(param_1,param_2,uVar1);
    uVar1 = 0;
  }
  else {
    while( true ) {
      pcVar2 = _fgets(local_20c,0x200,local_8);
      if (pcVar2 == (char *)0x0) break;
      sVar3 = _strlen(local_20c);
      if (local_20c[sVar3 - 1] == '\n') {
        sVar3 = _strlen(local_20c);
        local_20c[sVar3 - 1] = '\0';
      }
      FUN_00f4e49c(param_1,param_2,0x41dad4,local_20c);
    }
    _fclose(local_8);
    uVar1 = 1;
  }
  return uVar1;
}

