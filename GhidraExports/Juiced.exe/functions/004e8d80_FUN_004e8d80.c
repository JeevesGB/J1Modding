// FUN_004e8d80 at 004e8d80

void FUN_004e8d80(void)

{
  int iVar1;
  int in_EAX;
  
  _strncpy(&DAT_0075dfa0,(char *)(in_EAX + 1),0x20);
  DAT_0075dfbf = 0;
  iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
  _strncpy((char *)(iVar1 + 0x30),&DAT_0075dfa0,0x20);
  *(undefined1 *)(iVar1 + 0x4f) = 0;
  return;
}

