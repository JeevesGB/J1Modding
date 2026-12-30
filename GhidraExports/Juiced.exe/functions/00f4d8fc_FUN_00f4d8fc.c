// FUN_00f4d8fc at 00f4d8fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f4d8fc(undefined4 param_1)

{
  char *pcVar1;
  size_t _MaxCount;
  int iVar2;
  char local_204 [512];
  
  (*thunk_FUN_00511b11)(param_1,local_204,0x200);
  pcVar1 = (char *)FUN_00f5214c(0x41d1d8);
  _MaxCount = _strlen(pcVar1);
  pcVar1 = (char *)FUN_00f5214c(0x41d1ec);
  iVar2 = __strnicmp(local_204,pcVar1,_MaxCount);
  return iVar2 == 0;
}

