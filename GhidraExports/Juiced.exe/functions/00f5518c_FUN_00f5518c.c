// FUN_00f5518c at 00f5518c

int FUN_00f5518c(char param_1)

{
  int iVar1;
  
  if (((param_1 == '\t') || (param_1 == '\n')) || (param_1 == '\r')) {
    iVar1 = CONCAT31(param_1 >> 7,0x20);
  }
  else {
    iVar1 = (int)param_1;
  }
  return iVar1;
}

