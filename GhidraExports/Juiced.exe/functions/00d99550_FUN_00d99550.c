// FUN_00d99550 at 00d99550

void __thiscall FUN_00d99550(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar1 = FUN_00d99510();
  uVar2 = FUN_00d996f0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00c64340(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00d9ca30(local_8);
    FUN_00d995f0(local_c,*puVar4,param_2);
  }
  return;
}

