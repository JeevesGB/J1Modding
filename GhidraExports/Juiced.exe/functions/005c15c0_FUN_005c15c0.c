// FUN_005c15c0 at 005c15c0

undefined4 __fastcall FUN_005c15c0(uint param_1)

{
  int iVar1;
  ulonglong uVar2;
  int in_EAX;
  int iVar3;
  
  uVar2 = (ulonglong)param_1 % (ulonglong)*(uint *)(in_EAX + 0x1c);
  iVar3 = (int)uVar2;
  iVar1 = *(int *)(in_EAX + 0x18) + iVar3 * 0x2c;
  if (param_1 != *(uint *)(*(int *)(in_EAX + 0x18) + iVar3 * 0x2c)) {
    return 4;
  }
  if (iVar3 == 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    return 1;
  }
  FUN_005bfa20(0);
  *(undefined4 *)(iVar1 + 0x1c) = 5;
  *(uint *)(in_EAX + 0x28) = *(uint *)(in_EAX + 0x28) | 1 << ((byte)uVar2 & 0x1f);
  (**(code **)(**(int **)(iVar1 + 8) + 0x18))();
  return 0;
}

