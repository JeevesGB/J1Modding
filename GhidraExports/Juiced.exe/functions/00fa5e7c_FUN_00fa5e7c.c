// FUN_00fa5e7c at 00fa5e7c

bool FUN_00fa5e7c(void *param_1)

{
  int iVar1;
  undefined1 local_104 [256];
  
  iVar1 = _memcmp(param_1,&LAB_00417818,4);
  if (iVar1 == 0) {
    FUN_00fa732c(local_104,(int)param_1 + 4);
    FUN_00fa732c(param_1,local_104);
  }
  return iVar1 == 0;
}

