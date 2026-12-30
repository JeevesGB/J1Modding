// FUN_00d3b6b0 at 00d3b6b0

void __fastcall FUN_00d3b6b0(int *param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_00d3ad20(*param_1);
  if (*pcVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_00d3ae00(*param_1);
    pcVar1 = (char *)FUN_00d3ad20(*puVar3);
    if (*pcVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_00d3ae00(*param_1);
      iVar4 = FUN_00d3be60(*puVar3);
      *param_1 = iVar4;
    }
    else {
      while( true ) {
        piVar2 = (int *)FUN_00d3ad50(*param_1);
        iVar4 = *piVar2;
        pcVar1 = (char *)FUN_00d3ad20(iVar4);
        if (*pcVar1 != '\0') break;
        piVar2 = (int *)FUN_00d3ae00(iVar4);
        if (*param_1 != *piVar2) break;
        *param_1 = iVar4;
      }
      pcVar1 = (char *)FUN_00d3ad20(iVar4);
      if (*pcVar1 == '\0') {
        *param_1 = iVar4;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_007b82b0(*param_1);
    *param_1 = *piVar2;
  }
  return;
}

