// FUN_005bf5c0 at 005bf5c0

int __fastcall FUN_005bf5c0(uint param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_1 % *(uint *)(in_EAX + 0x1c);
  puVar1 = (undefined4 *)(*(int *)(in_EAX + 0x18) + uVar5 * 0x2c);
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + uVar5 * 0x2c)) {
    return 4;
  }
  if (uVar5 == 0) {
    return 3;
  }
  if ((int *)puVar1[2] == (int *)0x0) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(*(int *)puVar1[2] + 0x2c))();
  (**(code **)(*piVar2 + 0x3c))(puVar1[3],(float)puVar1[4] * *(float *)(in_EAX + 0x20));
  piVar2 = (int *)(**(code **)(*(int *)puVar1[2] + 0x2c))();
  iVar3 = (**(code **)(*piVar2 + 0x18))(puVar1[3]);
  if (iVar3 == 0) {
    (**(code **)(*(int *)puVar1[2] + 0x58))(puVar1[3],*puVar1);
    (**(code **)(*(int *)puVar1[2] + 0x38))(puVar1[3]);
    puVar1[7] = 3;
    uVar4 = (**(code **)(*DAT_0075e888 + 0xc))();
    puVar1[6] = uVar4;
    *(undefined4 *)(*(int *)(puVar1[2] + 0x30) + puVar1[3] * 4) = uVar4;
    return 0;
  }
  puVar1[7] = 1;
  (**(code **)(*(int *)puVar1[2] + 0x58))(puVar1[3],0);
  (**(code **)(*(int *)puVar1[2] + 0x3c))(puVar1[3]);
  return iVar3;
}

