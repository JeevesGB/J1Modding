// FUN_00f55a7c at 00f55a7c

void FUN_00f55a7c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00f55bac();
  FUN_00f681bc();
  puVar2 = (undefined4 *)FUN_00f5db3c(local_c);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00f6810c(local_14);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_00f55c3c();
    if ((*(uint *)(iVar4 + 4) & param_3) == param_3) {
      uVar3 = FUN_00f5092c();
      FUN_00f55bcc(uVar3);
    }
    FUN_00f55c5c(local_10,0);
  }
  FUN_00f5dabc();
  return;
}

