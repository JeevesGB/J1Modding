// FUN_005bf6a0 at 005bf6a0

undefined4 __fastcall FUN_005bf6a0(uint param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = param_1 % *(uint *)(in_EAX + 0x1c);
  puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x18) + uVar4 * 0x2c);
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + uVar4 * 0x2c)) {
    return 4;
  }
  if (uVar4 == 0) {
    return 3;
  }
  if (puVar1[2] == 0) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_0075e888 + 0xc))();
  puVar1[6] = uVar2;
  (**(code **)(*(int *)puVar1[2] + 0x58))(puVar1[3],*puVar1);
  piVar3 = (int *)(**(code **)(*(int *)puVar1[2] + 0x2c))();
  (**(code **)(*piVar3 + 0x18))(puVar1[3]);
  (**(code **)(*(int *)puVar1[2] + 0x38))(puVar1[3]);
  puVar1[7] = 3;
  return 0;
}

