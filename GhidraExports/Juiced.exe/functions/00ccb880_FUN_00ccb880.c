// FUN_00ccb880 at 00ccb880

int FUN_00ccb880(char param_1)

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

