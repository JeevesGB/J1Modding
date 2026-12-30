// FUN_005add90 at 005add90

undefined4 __fastcall FUN_005add90(int param_1)

{
  int iVar1;
  char *_Source;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _Source = (char *)FUN_004fb960();
  _strncpy((char *)(iVar1 + 0x154),_Source,0x20);
  *(undefined1 *)(iVar1 + 0x173) = 0;
  return 1;
}

