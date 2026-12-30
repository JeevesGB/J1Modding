// FUN_007b9870 at 007b9870

void FUN_007b9870(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_007b82b0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_00d3ae00(uVar1);
  puVar3 = (undefined4 *)FUN_007b82b0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_00d3ae00(uVar1);
  pcVar4 = (char *)FUN_007b82a0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_00d3ae00(uVar1);
    piVar5 = (int *)FUN_00d3ad50(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_00d3ad50(param_1);
  puVar3 = (undefined4 *)FUN_00d3ad50(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_007b8bf0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_007b8bf0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_00d3ad50(param_1);
    piVar5 = (int *)FUN_00d3ae00(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_00d3ad50(param_1);
      puVar2 = (undefined4 *)FUN_00d3ae00(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_00d3ad50(param_1);
      puVar2 = (undefined4 *)FUN_007b82b0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_00d3ae00(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_00d3ad50(param_1);
  *puVar2 = uVar1;
  return;
}

