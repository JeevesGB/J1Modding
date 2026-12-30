// FUN_00f4e49c at 00f4e49c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00f4e49c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  char local_301c [4103];
  undefined1 local_2015;
  char local_2014 [8196];
  size_t local_10;
  undefined1 local_c [4];
  va_list local_8;
  
  local_8 = "h";
  _memset(local_2014,0,0x2000);
  local_8 = &stack0x00000010;
  _vsprintf(local_301c,param_3,local_8);
  local_8 = (va_list)0x0;
  local_10 = _strlen(local_301c);
  if (local_301c[local_10 - 1] == '\n') {
    local_301c[local_10 - 1] = '\0';
  }
  local_2015 = 0x60;
  FUN_00f5b82c(local_301c,local_10 + 1,&local_2015,1,local_301c);
  FUN_00f5985c(local_301c,local_10,local_2014);
  uVar2 = param_2;
  sVar1 = _strlen(local_2014);
  FUN_00f5e755(local_2014,1,sVar1,uVar2);
  _memset(local_c,0,2);
  local_c[0] = 0x58;
  FUN_00f5e755(local_c,1,1,param_2);
  return;
}

