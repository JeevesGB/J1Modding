// FUN_00f5b7cc at 00f5b7cc

int FUN_00f5b7cc(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 * 8 + -0x7237d433);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return param_1;
}

