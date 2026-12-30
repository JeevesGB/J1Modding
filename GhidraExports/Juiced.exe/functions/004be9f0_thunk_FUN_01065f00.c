// thunk_FUN_01065f00 at 004be9f0

void thunk_FUN_01065f00(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(in_EAX + 0x14) == 0) {
    thunk_FUN_01059190();
    *(undefined4 *)(in_EAX + 0x14) = 1;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_EAX + 0x18)) {
    puVar1 = (undefined4 *)(in_EAX + 0x20);
    do {
      if (*(int *)(puVar1[-1] + 0x480) == unaff_ESI) {
        *puVar1 = 0x3f800000;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 2;
    } while (iVar2 < *(int *)(in_EAX + 0x18));
  }
  return;
}

