// FUN_005445c0 at 005445c0

byte * FUN_005445c0(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_1c [4];
  byte *local_18;
  
  pbVar3 = *(byte **)(param_1 + 4);
  if ((*pbVar3 & 1) == 0) {
    uVar5 = 0;
    do {
      FUN_00548320();
      FUN_005445c0(local_1c);
      puVar4 = (uint *)(local_18 + 0x2c);
      if ((*local_18 & 1) == 0) {
        puVar4 = (uint *)(local_18 + 0x3c);
      }
      iVar6 = *(int *)(param_1 + 4);
      *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | *puVar4;
      *(uint *)(iVar6 + 0x40) = *(uint *)(iVar6 + 0x40) | puVar4[1];
      *(uint *)(iVar6 + 0x44) = *(uint *)(iVar6 + 0x44) | puVar4[2];
      *(uint *)(iVar6 + 0x48) = *(uint *)(iVar6 + 0x48) | puVar4[3];
      *(uint *)(iVar6 + 0x4c) = *(uint *)(iVar6 + 0x4c) | puVar4[4];
      *(uint *)(iVar6 + 0x50) = *(uint *)(iVar6 + 0x50) | puVar4[5];
      *(uint *)(iVar6 + 0x54) = *(uint *)(iVar6 + 0x54) | puVar4[6];
      *(uint *)(iVar6 + 0x58) = *(uint *)(iVar6 + 0x58) | puVar4[7];
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    return (byte *)(iVar6 + 0x3c);
  }
  uVar5 = 0;
  if (*(int *)(pbVar3 + 4) != 0) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(iVar1 + 8);
      *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | *(uint *)(iVar2 + 4 + iVar6);
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | *(uint *)(iVar2 + 8 + iVar6);
      *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(iVar2 + 0xc + iVar6);
      *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | *(uint *)(iVar2 + 0x10 + iVar6);
      *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) | *(uint *)(iVar2 + 0x14 + iVar6);
      *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) | *(uint *)(iVar2 + 0x18 + iVar6);
      *(uint *)(iVar1 + 0x44) = *(uint *)(iVar1 + 0x44) | *(uint *)(iVar2 + 0x1c + iVar6);
      *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | *(uint *)(iVar2 + iVar6 + 0x20);
      pbVar3 = *(byte **)(param_1 + 4);
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0xcc;
    } while (uVar5 < *(uint *)(pbVar3 + 4));
  }
  return pbVar3;
}

