// thunk_FUN_0105c2e0 at 004606f0

void thunk_FUN_0105c2e0(void)

{
  ushort uVar1;
  int in_EAX;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined2 *)(in_EAX + 0xc);
  if ((short)DAT_0079d874 != 0) {
    iVar4 = 0x79d876 - (int)puVar2;
    uVar3 = DAT_0079d874;
    do {
      *puVar2 = (short)uVar3;
      uVar1 = *(ushort *)((int)puVar2 + iVar4);
      uVar3 = (uint)uVar1;
      puVar2 = puVar2 + 1;
    } while (uVar1 != 0);
  }
  *puVar2 = 0;
  puVar2 = (undefined2 *)(in_EAX + 0x10c);
  if ((short)DAT_0079d874 != 0) {
    iVar4 = 0x79d876 - (int)puVar2;
    uVar3 = DAT_0079d874;
    do {
      *puVar2 = (short)uVar3;
      uVar1 = *(ushort *)((int)puVar2 + iVar4);
      uVar3 = (uint)uVar1;
      puVar2 = puVar2 + 1;
    } while (uVar1 != 0);
  }
  *puVar2 = 0;
  puVar2 = (undefined2 *)(in_EAX + 0x20c);
  if ((short)DAT_0079d874 != 0) {
    iVar4 = 0x79d876 - (int)puVar2;
    uVar3 = DAT_0079d874;
    do {
      *puVar2 = (short)uVar3;
      uVar1 = *(ushort *)((int)puVar2 + iVar4);
      uVar3 = (uint)uVar1;
      puVar2 = puVar2 + 1;
    } while (uVar1 != 0);
  }
  *puVar2 = 0;
  *(undefined4 *)(in_EAX + 0x30c) = 0;
  *(undefined4 *)(in_EAX + 0x310) = 0;
  *(undefined4 *)(in_EAX + 0x314) = 0;
  *(undefined4 *)(in_EAX + 0x318) = 0;
  FUN_007af270(&DAT_01056320,in_EAX);
  *(undefined4 *)(in_EAX + 0x5b8) = 0;
  *(undefined4 *)(in_EAX + 0x31c) = 0;
  thunk_FUN_01061a10();
  thunk_FUN_0105f950();
  *(undefined4 *)(in_EAX + 0x520) = 0;
  _strncpy((char *)(in_EAX + 0x524),"",0x40);
  *(undefined1 *)(in_EAX + 0x563) = 0;
  _strncpy((char *)(in_EAX + 0x564),"",0x40);
  *(undefined1 *)(in_EAX + 0x5a3) = 0;
  return;
}

