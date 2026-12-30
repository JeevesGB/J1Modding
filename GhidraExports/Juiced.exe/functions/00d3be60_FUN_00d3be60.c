// FUN_00d3be60 at 00d3be60

undefined4 FUN_00d3be60(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_007b82b0(param_1);
    pcVar2 = (char *)FUN_00d3ad20(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_007b82b0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}

