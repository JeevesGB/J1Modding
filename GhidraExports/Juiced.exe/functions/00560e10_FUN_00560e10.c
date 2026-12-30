// FUN_00560e10 at 00560e10

void FUN_00560e10(void)

{
  u_short uVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  if (*(int *)(in_EAX + 0x454) != 0) {
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
    *(undefined2 *)unaff_ESI = 2;
    unaff_ESI[1] = *(undefined4 *)(*(int *)(in_EAX + 0x45c) + 0x4e0);
    uVar1 = (**(code **)(**(int **)(in_EAX + 0x454) + 0x40))();
    uVar1 = htons(uVar1);
    *(u_short *)((int)unaff_ESI + 2) = uVar1;
  }
  return;
}

