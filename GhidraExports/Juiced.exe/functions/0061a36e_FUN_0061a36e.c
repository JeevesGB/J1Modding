// FUN_0061a36e at 0061a36e

undefined4 FUN_0061a36e(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar3 = FUN_0061828a(param_2);
  if (iVar3 == 0) {
    uVar5 = 0x8876086c;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 0x2c);
    if (param_3 == 0) {
      if ((*(uint *)(iVar2 + 0x1c) & 8) != 0) {
        puVar4 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 0x44) + *(int *)(param_1 + 0x33c));
        *puVar4 = *puVar4 | 1;
      }
      pbVar1 = (byte *)(*(int *)(*(int *)(iVar3 + 4) + 0x2c) + 0x1c);
      *pbVar1 = *pbVar1 & 0x7f;
      puVar4 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 0x44) + *(int *)(param_1 + 0x33c));
      *puVar4 = *puVar4 & 0xfffffffd;
    }
    else {
      if ((*(uint *)(iVar2 + 0x1c) & 8) != 0) {
        puVar4 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 0x44) + *(int *)(param_1 + 0x33c));
        *puVar4 = *puVar4 & 0xfffffffe;
      }
      pbVar1 = (byte *)(*(int *)(*(int *)(iVar3 + 4) + 0x2c) + 0x1c);
      *pbVar1 = *pbVar1 | 0x80;
      puVar4 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 0x44) + *(int *)(param_1 + 0x33c));
      *puVar4 = *puVar4 | 2;
    }
  }
  return uVar5;
}

