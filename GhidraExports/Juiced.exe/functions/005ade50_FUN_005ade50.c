// FUN_005ade50 at 005ade50

undefined4 __fastcall FUN_005ade50(int param_1)

{
  int iVar1;
  char *_Source;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _Source = (char *)FUN_004fb960();
  _strncpy((char *)(iVar1 + 0x1b4),_Source,0x20);
  *(undefined1 *)(iVar1 + 0x1d3) = 0;
  return 1;
}

