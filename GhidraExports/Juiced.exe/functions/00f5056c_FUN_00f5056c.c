// FUN_00f5056c at 00f5056c

void __thiscall FUN_00f5056c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar1 = FUN_00f5069c();
  uVar2 = FUN_00f5065c();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00f5085c(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00f6810c(local_8);
    FUN_00f506dc(local_c,*puVar4,param_2);
  }
  return;
}

