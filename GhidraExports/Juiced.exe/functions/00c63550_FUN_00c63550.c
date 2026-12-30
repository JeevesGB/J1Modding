// FUN_00c63550 at 00c63550

void __fastcall FUN_00c63550(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00db8587;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = &PTR_FUN_0103d280;
  local_8 = 0;
  FUN_00b17630();
  puVar2 = (undefined4 *)FUN_00d39090(local_18);
  local_14 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d9ca30(local_20);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00d9fbe0();
    if ((*piVar4 != 0) && (piVar4 = (int *)FUN_00d9fbe0(), *piVar4 != 0)) {
      FUN_00c63680(1);
    }
    FUN_00b17650(local_1c,0);
  }
  FUN_00c64210();
  local_8 = 0xffffffff;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = param_1 + 1;
  }
  FUN_00c64210(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}

