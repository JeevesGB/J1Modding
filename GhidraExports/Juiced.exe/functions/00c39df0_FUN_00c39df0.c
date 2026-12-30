// FUN_00c39df0 at 00c39df0

undefined4 FUN_00c39df0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  puVar4 = &stack0x00000004;
  puVar2 = (undefined4 *)FUN_00d39090(local_c);
  uVar3 = *puVar2;
  uVar5 = extraout_var;
  puVar2 = (undefined4 *)FUN_00c39f70(local_10);
  FUN_00c3a6a0(local_8,*puVar2,uVar3,puVar4,uVar5);
  uVar3 = FUN_00d39090(local_14);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    FUN_00c39fd0();
    uVar3 = FUN_00932ff0();
  }
  return uVar3;
}

