// FUN_004e8d40 at 004e8d40

void FUN_004e8d40(void)

{
  int iVar1;
  int in_EAX;
  
  _strncpy(&DAT_0075df80,(char *)(in_EAX + 1),0x20);
  DAT_0075df9f = 0;
  iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
  _strncpy((char *)(iVar1 + 0x10),&DAT_0075df80,0x20);
  *(undefined1 *)(iVar1 + 0x2f) = 0;
  return;
}

