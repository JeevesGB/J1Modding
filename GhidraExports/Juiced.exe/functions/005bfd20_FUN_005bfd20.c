// FUN_005bfd20 at 005bfd20

undefined4 __thiscall FUN_005bfd20(uint param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  
  uVar2 = param_1 % *(uint *)(in_EAX + 0x1c);
  iVar1 = *(int *)(in_EAX + 0x18) + uVar2 * 0x2c;
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + uVar2 * 0x2c)) {
    return 4;
  }
  if (uVar2 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  return 0;
}

