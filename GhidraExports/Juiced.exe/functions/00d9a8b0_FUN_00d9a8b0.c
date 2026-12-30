// FUN_00d9a8b0 at 00d9a8b0

int FUN_00d9a8b0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_00f18cd4 + 4 + param_1 * 8);
  LOCK();
  *pcVar1 = *pcVar1 + '\x01';
  UNLOCK();
  return param_1;
}

