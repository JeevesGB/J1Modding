// FUN_005ade10 at 005ade10

undefined4 __fastcall FUN_005ade10(int param_1)

{
  int iVar1;
  char *_Source;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _Source = (char *)FUN_004fb960();
  _strncpy((char *)(iVar1 + 0x194),_Source,0x20);
  *(undefined1 *)(iVar1 + 0x1b3) = 0;
  return 1;
}

