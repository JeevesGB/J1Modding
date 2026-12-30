// FUN_007ba2b0 at 007ba2b0

void __fastcall FUN_007ba2b0(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  pcVar1 = (char *)FUN_007b82a0(*param_1);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_007b82b0(*param_1);
    pcVar1 = (char *)FUN_007b82a0(*puVar2);
    if (*pcVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_007b82b0(*param_1);
      iVar3 = FUN_007b9f10(*puVar2);
      *param_1 = iVar3;
    }
    else {
      while( true ) {
        piVar4 = (int *)FUN_00d3ad50(*param_1);
        iVar3 = *piVar4;
        pcVar1 = (char *)FUN_007b82a0(iVar3);
        if ((*pcVar1 != '\0') || (piVar4 = (int *)FUN_007b82b0(iVar3), *param_1 != *piVar4)) break;
        *param_1 = iVar3;
      }
      *param_1 = iVar3;
    }
  }
  return;
}

