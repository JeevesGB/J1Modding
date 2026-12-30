// FUN_00d38140 at 00d38140

undefined4 FUN_00d38140(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  FUN_00b17630();
  puVar2 = (undefined4 *)FUN_00c39f70(local_10);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d39090(local_18);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00d397d0();
    local_c = *piVar4;
    FUN_00d38060(local_c);
    if (local_c != 0) {
      FUN_00d381e0(1);
    }
    FUN_00d397f0(local_14,0);
  }
  return 1;
}

