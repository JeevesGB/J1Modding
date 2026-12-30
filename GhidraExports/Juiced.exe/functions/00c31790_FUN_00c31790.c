// FUN_00c31790 at 00c31790

undefined4 FUN_00c31790(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char local_104 [256];
  
  _memset(local_104,0,0x100);
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    FUN_00c55fb0(local_104,pcVar1 + 1);
    pcVar1 = _strrchr(local_104,0x26);
    if (pcVar1 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      *pcVar1 = '\\';
      sVar2 = _strlen(pcVar1 + 1);
      if (4 < sVar2) {
        pcVar1[5] = '\0';
      }
      puVar3 = (undefined1 *)FUN_00c57a50(local_104,0x26);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0x5c;
      }
      FUN_00c55fb0(param_2,local_104);
      uVar4 = 1;
    }
  }
  return uVar4;
}

