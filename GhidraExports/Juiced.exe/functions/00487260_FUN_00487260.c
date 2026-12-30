// FUN_00487260 at 00487260

void FUN_00487260(void)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  
  FUN_00487100();
  piVar1 = (int *)(in_EAX + 0x43c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_EAX + 0x43c) = 0;
  }
  if (*(int **)(in_EAX + 0x498) != (int *)0x0) {
    (**(code **)(**(int **)(in_EAX + 0x498) + 4))();
    uVar2 = *(uint *)(*(int *)(in_EAX + 0x168) + 0x368);
    if (*(uint *)(in_EAX + 0x438) < uVar2) {
      (**(code **)(**(int **)(in_EAX + 0x498) + 8))();
      *(uint *)(in_EAX + 0x438) = uVar2;
      *(undefined4 *)(in_EAX + 0x43c) = 2;
      return;
    }
    if (uVar2 < *(uint *)(in_EAX + 0x438)) {
      (**(code **)(**(int **)(in_EAX + 0x498) + 0xc))();
    }
    *(uint *)(in_EAX + 0x438) = uVar2;
  }
  return;
}

