// FUN_00f9fe4c at 00f9fe4c

undefined4 __thiscall FUN_00f9fe4c(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int _Val;
  size_t _Size;
  undefined1 local_1c [4];
  void *local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 local_8;
  
  FUN_00fa05fc(param_1);
  puVar2 = (undefined4 *)FUN_00fa046c(local_c);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00fa048c(local_14);
    cVar1 = const_iterator__operator__(uVar3);
    if ((cVar1 == '\0') || (puVar2 = (undefined4 *)FUN_00fa061c(), *(int *)*puVar2 == param_2))
    break;
    FUN_00fa063c(local_10,0);
  }
  puVar2 = (undefined4 *)FUN_00fa061c();
  if (*(int *)*puVar2 == param_2) {
    piVar4 = (int *)FUN_00fa061c();
    if (*piVar4 == 0) {
      uVar3 = 0;
    }
    else {
      _Size = 0x51c;
      _Val = 0;
      puVar2 = (undefined4 *)FUN_00fa061c();
      _memset((void *)*puVar2,_Val,_Size);
      puVar2 = (undefined4 *)FUN_00fa061c();
      local_18 = (void *)*puVar2;
      _free(local_18);
      FUN_00fa059c(local_1c,local_8);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

