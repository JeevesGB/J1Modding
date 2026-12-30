// FUN_00512410 at 00512410

void __fastcall FUN_00512410(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  *(uint *)(in_EAX + 0x74) = (uint)*(ushort *)(param_2 + 0x428);
  *(uint *)(in_EAX + 0x78) = (uint)*(ushort *)(param_2 + 0x42c);
  *(uint *)(in_EAX + 100) = (uint)(*(int *)(param_2 + 0x44c) == 0x10000);
  *(uint *)(in_EAX + 0x6c) = (uint)(*(int *)(param_2 + 0x44c) != 0x10000);
  if (((*(byte *)(param_2 + 0x466) & 2) == 0) || (*(int *)(in_EAX + 0xc) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(in_EAX + 0x68) = uVar1;
  if (*(uint *)(in_EAX + 0x10) < 0x40) {
    *(undefined4 *)(in_EAX + 0x10) = 0x40;
  }
  if (*(int *)(in_EAX + 100) != 0) {
    *(undefined4 *)(in_EAX + 0x48) = 1;
    *(undefined4 *)(in_EAX + 0x10) = 0x10;
    *(undefined4 *)(in_EAX + 0x4c) = 0;
    *(undefined4 *)(in_EAX + 0x44) = 0;
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x34) = 0;
    *(undefined4 *)(in_EAX + 0x54) = 0;
    *(undefined4 *)(in_EAX + 0x58) = 0;
    *(undefined4 *)(in_EAX + 0x5c) = 0;
  }
  if (((*(uint *)(param_2 + 0x494) & 2) != 0) && ((*(uint *)(param_2 + 0x494) & 0x100) == 0)) {
    uVar2 = 2;
    if (2 < *(uint *)(in_EAX + 0x34)) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < *(uint *)(in_EAX + 0x34));
    }
    *(uint *)(in_EAX + 0x34) = uVar2;
    uVar2 = 2;
    if (2 < *(uint *)(in_EAX + 0x38)) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < *(uint *)(in_EAX + 0x38));
    }
    *(uint *)(in_EAX + 0x38) = uVar2;
  }
  if (*(uint *)(param_2 + 0x4b0) < *(uint *)(in_EAX + 0x34)) {
    *(uint *)(in_EAX + 0x34) = *(uint *)(param_2 + 0x4b0);
  }
  if (*(uint *)(param_2 + 0x4b4) < *(uint *)(in_EAX + 0x38)) {
    *(uint *)(in_EAX + 0x38) = *(uint *)(param_2 + 0x4b4);
  }
  return;
}

