// FUN_007b6740 at 007b6740

undefined4 FUN_007b6740(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00c642a0();
  (*DAT_0104d5d2)(&DAT_00df7328);
  local_10 = param_1;
  puVar2 = (undefined4 *)FUN_007b8210(local_14,&local_10);
  local_8 = *puVar2;
  uVar3 = FUN_00d39090(local_18);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_00d3ad00();
    local_c = *puVar2;
    (*DAT_0104d5ce)(&DAT_00df7328);
  }
  else {
    (*DAT_0104d5ce)(&DAT_00df7328);
    local_c = 0xffffffff;
  }
  return local_c;
}

