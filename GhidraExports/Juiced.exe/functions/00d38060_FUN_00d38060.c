// FUN_00d38060 at 00d38060

undefined4 FUN_00d38060(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  FUN_00b17630();
  puVar2 = (undefined4 *)FUN_00d39060(local_10);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d39090(local_18);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_00d398a0();
    local_c = *(int *)(iVar4 + 4);
    if (local_c != 0) {
      FUN_00d380f0(1);
    }
    FUN_00d397a0(local_14,0);
  }
  return 1;
}

