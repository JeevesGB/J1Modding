// FUN_005ece90 at 005ece90

void __thiscall FUN_005ece90(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    pfVar2 = (float *)(param_2 + 8);
    do {
      pfVar1 = (float *)((int)pfVar2 + *(int *)(param_1 + 0x5c) + (8 - param_2));
      uVar4 = uVar4 + 1;
      pfVar2[-2] = *pfVar1 + pfVar2[-2];
      pfVar2[-1] = pfVar1[1] + pfVar2[-1];
      *pfVar2 = pfVar1[2] + *pfVar2;
      pfVar2[1] = pfVar1[3] + pfVar2[1];
      pfVar2 = pfVar2 + 4;
    } while (uVar4 < *(uint *)(param_1 + 0x68));
  }
  puVar5 = *(undefined4 **)(param_1 + 0x5c);
  for (uVar4 = (uint)((*(int *)(param_1 + 0x68) + 2) * 0x10) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar5 = 0;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  return;
}

