// FUN_00b17300 at 00b17300

void __fastcall FUN_00b17300(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00b17630(param_1);
  puVar2 = (undefined4 *)FUN_00d39090(local_c);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d9ca30(local_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00d9fbe0();
    if (*piVar4 != 0) {
      puVar2 = (undefined4 *)FUN_00d9fbe0();
      _free((void *)*puVar2);
    }
    FUN_00b17650(local_10,0);
  }
  FUN_00c64210();
  return;
}

