// FUN_00c46d60 at 00c46d60

void __thiscall FUN_00c46d60(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar1 = FUN_00c46e10();
  uVar2 = FUN_00c46dd0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00c46ed0(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    puVar5 = local_8;
    puVar4 = (undefined4 *)FUN_00847070(puVar5,param_2);
    FUN_00c46e50(local_c,*puVar4,puVar5);
  }
  return;
}

