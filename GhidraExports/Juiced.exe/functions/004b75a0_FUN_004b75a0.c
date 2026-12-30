// FUN_004b75a0 at 004b75a0

void FUN_004b75a0(void)

{
  int in_EAX;
  undefined2 *puVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 *puVar3;
  
  *(undefined4 *)(in_EAX + 0xc) = 40000;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x4e0) = 1;
  *(undefined4 *)(in_EAX + 0x500) = 0;
  *(undefined4 *)(in_EAX + 0x504) = 0;
  *(undefined4 *)(in_EAX + 0x508) = 0;
  *(undefined4 *)(in_EAX + 0x50c) = 0;
  *(undefined4 *)(in_EAX + 0x510) = 0;
  *(undefined4 *)(in_EAX + 0x620) = 7;
  *(undefined4 *)(in_EAX + 0x624) = 0xffffffff;
  *(undefined2 *)(in_EAX + 0x4a) = 0;
  *(undefined2 *)(in_EAX + 0x4c) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  *(undefined2 *)(in_EAX + 0x24) = 0;
  puVar1 = (undefined2 *)(in_EAX + 0x38);
  iVar2 = 9;
  do {
    puVar1[-9] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004b7e80();
  iVar2 = 0;
  puVar3 = (undefined4 *)(in_EAX + 0x262);
  do {
    *(undefined1 *)(in_EAX + 0x4a9 + iVar2) = 0;
    *(undefined4 *)((int)puVar3 + -0x212) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + -0x20e) = 0xffffffff;
    *(undefined2 *)((int)puVar3 + -0x20a) = 0xffff;
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    *(undefined2 *)(puVar3 + 2) = 0xffff;
    *(undefined1 *)(in_EAX + 0x474 + iVar2) = 0xff;
    thunk_FUN_0105c900(9);
    iVar2 = extraout_ECX + 1;
    puVar3 = (undefined4 *)((int)puVar3 + 10);
  } while (iVar2 < 0x35);
  *(undefined4 *)(in_EAX + 0x4e8) = 0;
  *(undefined4 *)(in_EAX + 0x4ec) = 0;
  *(undefined4 *)(in_EAX + 0x4f0) = 0;
  *(undefined4 *)(in_EAX + 0x4f4) = 0;
  *(undefined4 *)(in_EAX + 0x4f8) = 0;
  *(undefined4 *)(in_EAX + 0x4fc) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined2 *)(in_EAX + 0x4e) = 0;
  *(undefined4 *)(in_EAX + 0x628) = 0xbecccccd;
  return;
}

