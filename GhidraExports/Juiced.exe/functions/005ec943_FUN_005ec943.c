// FUN_005ec943 at 005ec943

undefined4 __thiscall FUN_005ec943(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = FUN_004eea60(0x1000);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_00418260(iVar1,0x10,0x100,FUN_0068bf5c);
  }
  iVar5 = 0;
  *(int *)(param_1 + 0x38) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x50) == 0) {
      do {
        *(undefined4 *)(uVar3 + 0xc + *(int *)(param_1 + 0x38)) = 0x3f800000;
        *(undefined4 *)(uVar3 + 8 + *(int *)(param_1 + 0x38)) = 0x3f800000;
        *(undefined4 *)(uVar3 + 4 + *(int *)(param_1 + 0x38)) = 0x3f800000;
        *(undefined4 *)(uVar3 + *(int *)(param_1 + 0x38)) = 0x3f800000;
        uVar3 = uVar3 + 0x10;
      } while (uVar3 < 0x1000);
    }
    else {
      do {
        uVar4 = uVar3 + 4;
        *(float *)(iVar5 + *(int *)(param_1 + 0x38)) =
             (float)*(byte *)(uVar3 + *(int *)(param_2 + 0x50)) * 0.003921569;
        *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x38)) =
             (float)*(byte *)(uVar3 + 1 + *(int *)(param_2 + 0x50)) * 0.003921569;
        *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x38)) =
             (float)*(byte *)(uVar3 + 2 + *(int *)(param_2 + 0x50)) * 0.003921569;
        *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x38)) =
             (float)*(byte *)(uVar3 + 3 + *(int *)(param_2 + 0x50)) * 0.003921569;
        uVar3 = uVar4;
        iVar5 = iVar5 + 0x10;
      } while (uVar4 < 0x400);
    }
    uVar2 = 0;
  }
  return uVar2;
}

