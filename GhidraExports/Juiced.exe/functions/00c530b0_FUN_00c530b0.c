// FUN_00c530b0 at 00c530b0

undefined4 FUN_00c530b0(void)

{
  int iVar1;
  char *pcStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 local_10 [16];
  
  puStack_14 = PTR_DAT_00fc0c94;
  puStack_18 = PTR_DAT_00fc0c90;
  puStack_1c = (undefined *)0xc530c5;
  FUN_00c32bb0();
  puStack_1c = PTR_DAT_00fc0c94;
  pcStack_20 = (char *)0xc530d1;
  iVar1 = FUN_00c339b0();
  puStack_14 = local_10;
  if (iVar1 != 0) {
    puStack_18 = (undefined *)0x20019;
    puStack_1c = (undefined *)0x0;
    pcStack_20 = s_SYSTEM_CurrentControlSet_Service_0103b734;
    iVar1 = (*DAT_0104d8a6)();
    if (iVar1 == 0) {
      puStack_1c = (undefined *)0x4;
      (*DAT_0104d89e)(0x80000002,s_Count_0103b72c,0,&puStack_18,&pcStack_20,&puStack_1c);
    }
    else {
      pcStack_20 = (char *)0x0;
    }
    (*DAT_0104d8aa)(0x80000002);
    DAT_00f17e40 = 1;
    return 0x80000002;
  }
  return 0xffffffff;
}

