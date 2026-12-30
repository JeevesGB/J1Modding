// FUN_00d9be20 at 00d9be20

undefined4 __thiscall FUN_00d9be20(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00c3b3c0(0,*(undefined4 *)(param_1 + 0x28),
                       *(undefined2 *)(*(int *)(param_1 + 0x24) + 6),param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00d9bdc0(iVar1);
  }
  return uVar2;
}

