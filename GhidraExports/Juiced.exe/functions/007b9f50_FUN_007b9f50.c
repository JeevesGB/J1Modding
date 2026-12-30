// FUN_007b9f50 at 007b9f50

undefined4 __thiscall FUN_007b9f50(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_007b8bf0();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 4);
  while (pcVar3 = (char *)FUN_007b82a0(local_c), *pcVar3 == '\0') {
    uVar4 = FUN_00d3ad30(local_c);
    cVar1 = FUN_007b8c10(param_2,uVar4);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_007b82b0(local_c);
      local_c = *puVar2;
    }
    else {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_00d3ae00(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}

