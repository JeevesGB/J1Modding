// thunk_FUN_0106b1e0 at 004be8a0

void thunk_FUN_0106b1e0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  
  thunk_FUN_01068fc0();
  piVar3 = (int *)(in_EAX + 0x48);
  iVar2 = 0;
  do {
    iVar1 = *piVar3;
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    iVar1 = *piVar3;
    iVar2 = iVar2 + -0x10;
    piVar3 = piVar3 + 1;
    *(undefined4 *)(iVar1 + 0x11c) = 0xffecec01;
    *(undefined4 *)(iVar1 + 0x150) = 0xffecec01;
  } while (-0x30 < iVar2);
  return;
}

