// FUN_00d9c6b0 at 00d9c6b0

void __fastcall FUN_00d9c6b0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = FUN_00d9c1d0(param_1);
  FUN_00d39090(local_c);
  while( true ) {
    uVar2 = FUN_00d9ca30(local_18);
    cVar1 = const_iterator__operator__(uVar2);
    if (cVar1 == '\0') break;
    iVar3 = FUN_00d9cb00();
    local_10 = FUN_00d9c730(*(undefined4 *)(iVar3 + 4));
    if (local_10 != 0) {
      FUN_00d9cd50(local_10 + 8);
    }
    FUN_00d9ccf0(local_14,0);
  }
  return;
}

