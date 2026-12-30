// FUN_00d3a730 at 00d3a730

void __fastcall FUN_00d3a730(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_00d3ba50();
  *(undefined4 *)(param_1 + 4) = uVar1;
  puVar2 = (undefined1 *)FUN_00d3ad20(*(undefined4 *)(param_1 + 4));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_007b8bf0();
  *puVar3 = *(undefined4 *)(param_1 + 4);
  puVar3 = (undefined4 *)FUN_00d39e50();
  *puVar3 = *(undefined4 *)(param_1 + 4);
  puVar3 = (undefined4 *)FUN_00d3a7a0();
  *puVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

