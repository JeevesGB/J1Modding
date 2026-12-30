// FUN_00597fd0 at 00597fd0

void __fastcall FUN_00597fd0(int param_1)

{
  int in_EAX;
  int iVar1;
  
  if (*(int *)(in_EAX + 4) == *(int *)(param_1 + 0x98)) {
    iVar1 = FUN_00598480();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 0x20) * 4) = *(undefined4 *)(param_1 + 0x94);
      *(uint *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1U & 3;
    }
  }
  return;
}

