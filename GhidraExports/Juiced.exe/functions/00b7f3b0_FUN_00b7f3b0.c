// FUN_00b7f3b0 at 00b7f3b0

bool FUN_00b7f3b0(void *param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = _memcmp(param_1,&DAT_01034704,4);
  if (iVar1 == 0) {
    FUN_00c55fb0(local_104,(int)param_1 + 4);
    FUN_00c55fb0(param_1,local_104);
  }
  return iVar1 == 0;
}

