// FUN_005ecd67 at 005ecd67

void __thiscall FUN_005ecd67(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_FPUControlWord;
  float10 fVar5;
  
  uVar1 = param_2;
  uVar3 = *(int *)(param_1 + 0x68) * 0x10 + param_2;
  if (*(int *)(param_1 + 0x14) == 0) {
    param_2 = CONCAT22(param_2._2_2_,in_FPUControlWord);
    *(uint *)(param_1 + 0x7c) = param_2;
    if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
      if (uVar1 < uVar3) {
        iVar4 = ((uVar3 - uVar1) - 1 >> 4) + 1;
        pfVar2 = (float *)(uVar1 + 8);
        do {
          fVar5 = (float10)FUN_005ec656(pfVar2[-2]);
          pfVar2[-2] = (float)fVar5;
          fVar5 = (float10)FUN_005ec656(pfVar2[-1]);
          pfVar2[-1] = (float)fVar5;
          fVar5 = (float10)FUN_005ec656(*pfVar2);
          *pfVar2 = (float)fVar5;
          pfVar2 = pfVar2 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    else if (uVar1 < uVar3) {
      iVar4 = ((uVar3 - uVar1) - 1 >> 4) + 1;
      pfVar2 = (float *)(uVar1 + 0xc);
      do {
        fVar5 = (float10)FUN_005ec656(*pfVar2);
        *pfVar2 = (float)fVar5;
        pfVar2 = pfVar2 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else if ((*(int *)(param_1 + 8) == 1) || (*(int *)(param_1 + 8) == 4)) {
    if (param_2 < uVar3) {
      pfVar2 = (float *)(param_2 + 8);
      iVar4 = ((uVar3 - param_2) - 1 >> 4) + 1;
      do {
        pfVar2[-2] = pfVar2[-2] * pfVar2[-2];
        pfVar2[-1] = pfVar2[-1] * pfVar2[-1];
        *pfVar2 = *pfVar2 * *pfVar2;
        pfVar2 = pfVar2 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else if (param_2 < uVar3) {
    pfVar2 = (float *)(param_2 + 0xc);
    iVar4 = ((uVar3 - param_2) - 1 >> 4) + 1;
    do {
      *pfVar2 = *pfVar2 * *pfVar2;
      pfVar2 = pfVar2 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

