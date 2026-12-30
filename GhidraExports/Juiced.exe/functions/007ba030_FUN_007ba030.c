// FUN_007ba030 at 007ba030

void __fastcall FUN_007ba030(int *param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_007b82a0(*param_1);
  if (*pcVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_00d3ae00(*param_1);
    pcVar1 = (char *)FUN_007b82a0(*puVar3);
    if (*pcVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_00d3ae00(*param_1);
      iVar4 = FUN_007b9ed0(*puVar3);
      *param_1 = iVar4;
    }
    else {
      while( true ) {
        piVar2 = (int *)FUN_00d3ad50(*param_1);
        iVar4 = *piVar2;
        pcVar1 = (char *)FUN_007b82a0(iVar4);
        if (*pcVar1 != '\0') break;
        piVar2 = (int *)FUN_00d3ae00(iVar4);
        if (*param_1 != *piVar2) break;
        *param_1 = iVar4;
      }
      pcVar1 = (char *)FUN_007b82a0(iVar4);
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

