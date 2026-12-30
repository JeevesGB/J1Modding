// FUN_00b8cdc0 at 00b8cdc0

void FUN_00b8cdc0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00b8cea0();
  FUN_00b17630();
  puVar2 = (undefined4 *)FUN_00d39090(local_c);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d9ca30(local_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_00d9cb00();
    if ((*(uint *)(iVar4 + 4) & param_3) == param_3) {
      uVar3 = FUN_00d9fbe0();
      FUN_00b8cec0(uVar3);
    }
    FUN_00d9ccf0(local_10,0);
  }
  FUN_00d9d2a0();
  return;
}

