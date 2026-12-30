// FUN_005ecb74 at 005ecb74

undefined4 __thiscall FUN_005ecb74(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined2 in_FPUControlWord;
  float10 fVar4;
  undefined4 local_8;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = CONCAT22((short)((uint)param_1 >> 0x10),in_FPUControlWord);
    *(uint *)(param_1 + 0x7c) = local_8;
    if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
      local_8 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        puVar3 = (undefined4 *)(param_2 + 8);
        do {
          fVar4 = (float10)FUN_005ec604(puVar3[-2]);
          *(float *)(iVar1 + *(int *)(param_1 + 0x58)) = (float)fVar4;
          fVar4 = (float10)FUN_005ec604(puVar3[-1]);
          *(float *)(iVar1 + 4 + *(int *)(param_1 + 0x58)) = (float)fVar4;
          fVar4 = (float10)FUN_005ec604(*puVar3);
          local_8 = local_8 + 1;
          *(float *)(iVar1 + 8 + *(int *)(param_1 + 0x58)) = (float)fVar4;
          *(undefined4 *)(iVar1 + 0xc + *(int *)(param_1 + 0x58)) = puVar3[1];
          iVar1 = iVar1 + 0x10;
          puVar3 = puVar3 + 4;
        } while (local_8 < *(uint *)(param_1 + 0x68));
      }
    }
    else {
      local_8 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        puVar3 = (undefined4 *)(param_2 + 8);
        do {
          *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x58)) = puVar3[-2];
          *(undefined4 *)(iVar1 + 4 + *(int *)(param_1 + 0x58)) = puVar3[-1];
          *(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 0x58)) = *puVar3;
          fVar4 = (float10)FUN_005ec604(puVar3[1]);
          local_8 = local_8 + 1;
          *(float *)(iVar1 + 0xc + *(int *)(param_1 + 0x58)) = (float)fVar4;
          iVar1 = iVar1 + 0x10;
          puVar3 = puVar3 + 4;
        } while (local_8 < *(uint *)(param_1 + 0x68));
      }
    }
  }
  else if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
    local_8 = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar1 = -param_2;
      pfVar2 = (float *)(param_2 + 8);
      do {
        fVar4 = (float10)FUN_00646051(pfVar2[-2]);
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + iVar1 + -8) =
             (float)(fVar4 * (float10)pfVar2[-2]);
        fVar4 = (float10)FUN_00646051(pfVar2[-1]);
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + iVar1 + -4) =
             (float)(fVar4 * (float10)pfVar2[-1]);
        fVar4 = (float10)FUN_00646051(*pfVar2);
        local_8 = local_8 + 1;
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + iVar1) =
             (float)(fVar4 * (float10)*pfVar2);
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + iVar1 + 4) = pfVar2[1];
        pfVar2 = pfVar2 + 4;
      } while (local_8 < *(uint *)(param_1 + 0x68));
    }
  }
  else {
    local_8 = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar1 = -0xc - param_2;
      pfVar2 = (float *)(param_2 + 0xc);
      do {
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + iVar1) = pfVar2[-3];
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + 4 + iVar1) = pfVar2[-2];
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + 8 + iVar1) = pfVar2[-1];
        fVar4 = (float10)FUN_00646051(*pfVar2);
        local_8 = local_8 + 1;
        *(float *)((int)pfVar2 + *(int *)(param_1 + 0x58) + 0xc + iVar1) =
             (float)(fVar4 * (float10)*pfVar2);
        pfVar2 = pfVar2 + 4;
      } while (local_8 < *(uint *)(param_1 + 0x68));
    }
  }
  return *(undefined4 *)(param_1 + 0x58);
}

