// FUN_00560b40 at 00560b40

int FUN_00560b40(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  DAT_0079d864 = DAT_0079d864 + 1;
  FUN_005c9ebf(DAT_0079d864 + in_EAX);
  DAT_0079d864 = DAT_0079d864 + 1;
  FUN_005c9ebf(DAT_0079d864 + in_EAX);
  iVar1 = _rand();
  iVar2 = _rand();
  return iVar2 * 0x10000 + iVar1;
}

