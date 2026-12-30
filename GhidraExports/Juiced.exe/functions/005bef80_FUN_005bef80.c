// FUN_005bef80 at 005bef80

uint __fastcall FUN_005bef80(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (1 < *(uint *)(param_1 + 0x1c)) {
    iVar2 = 0x2c;
    do {
      if (((*(uint *)(param_1 + 0x28) & 1 << ((byte)uVar1 & 0x1f)) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x18) + 0x1c + iVar2) < 3)) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (uVar1 < *(uint *)(param_1 + 0x1c));
  }
  return 0;
}

