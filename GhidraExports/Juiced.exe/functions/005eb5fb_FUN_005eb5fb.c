// FUN_005eb5fb at 005eb5fb

undefined4 __thiscall FUN_005eb5fb(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0x54);
    if (iVar5 == 2) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        pfVar4 = (float *)(param_2 + 8);
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(float *)(iVar5 + *(int *)(param_1 + 0x58)) = (pfVar4[-2] + 1.0) * 0.5;
          *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = (pfVar4[-1] + 1.0) * 0.5;
          *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = (*pfVar4 + 1.0) * 0.5;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = pfVar4[1];
          pfVar4 = pfVar4 + 4;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if (iVar5 == 3) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        pfVar4 = (float *)(param_2 + 8);
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(float *)(iVar5 + *(int *)(param_1 + 0x58)) = (pfVar4[-2] + 1.0) * 0.5;
          *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = (pfVar4[-1] + 1.0) * 0.5;
          *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = (*pfVar4 + 1.0) * 0.5;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = (pfVar4[1] + 1.0) * 0.5;
          pfVar4 = pfVar4 + 4;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if ((iVar5 == 4) && (uVar6 = 0, *(int *)(param_1 + 0x68) != 0)) {
      pfVar4 = (float *)(param_2 + 8);
      param_2 = -param_2;
      do {
        if (0.0 <= pfVar4[-2]) {
          if (1.0 <= pfVar4[-2]) {
            fVar2 = 1.0;
          }
          else {
            fVar2 = pfVar4[-2];
          }
        }
        else {
          fVar2 = 0.0;
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -8) = fVar2;
        if (0.0 <= pfVar4[-1]) {
          if (1.0 <= pfVar4[-1]) {
            fVar2 = 1.0;
          }
          else {
            fVar2 = pfVar4[-1];
          }
        }
        else {
          fVar2 = 0.0;
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -4) = fVar2;
        if (0.0 <= *pfVar4) {
          if (1.0 <= *pfVar4) {
            fVar2 = 1.0;
          }
          else {
            fVar2 = *pfVar4;
          }
        }
        else {
          fVar2 = 0.0;
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2) = fVar2;
        if (0.0 <= pfVar4[1]) {
          if (1.0 <= pfVar4[1]) {
            fVar2 = 1.0;
          }
          else {
            fVar2 = pfVar4[1];
          }
        }
        else {
          fVar2 = 0.0;
        }
        uVar6 = uVar6 + 1;
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + 4) = fVar2;
        pfVar4 = pfVar4 + 4;
      } while (uVar6 < *(uint *)(param_1 + 0x68));
    }
  }
  else if (iVar5 == 2) {
    iVar5 = *(int *)(param_1 + 0x54);
    if (iVar5 == 1) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        pfVar4 = (float *)(param_2 + 8);
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(float *)(iVar5 + *(int *)(param_1 + 0x58)) = pfVar4[-2] * 2.0 - 1.0;
          *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = pfVar4[-1] * 2.0 - 1.0;
          *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = *pfVar4 * 2.0 - 1.0;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = pfVar4[1];
          pfVar4 = pfVar4 + 4;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if (iVar5 == 3) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        puVar3 = (undefined4 *)(param_2 + 8);
        iVar5 = 0;
        do {
          *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x58)) = puVar3[-2];
          uVar6 = uVar6 + 1;
          *(undefined4 *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = puVar3[-1];
          *(undefined4 *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = *puVar3;
          pfVar4 = (float *)(puVar3 + 1);
          puVar3 = puVar3 + 4;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = (*pfVar4 + 1.0) * 0.5;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if ((iVar5 == 4) && (uVar6 = 0, *(int *)(param_1 + 0x68) != 0)) {
      fVar2 = -1.0;
      pfVar4 = (float *)(param_2 + 8);
      param_2 = -param_2;
      do {
        fVar1 = fVar2;
        if (-1.0 <= pfVar4[-2]) {
          if (1.0 <= pfVar4[-2]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[-2];
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -8) = fVar1;
        fVar1 = fVar2;
        if (-1.0 <= pfVar4[-1]) {
          if (1.0 <= pfVar4[-1]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[-1];
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -4) = fVar1;
        fVar1 = fVar2;
        if (-1.0 <= *pfVar4) {
          if (1.0 <= *pfVar4) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = *pfVar4;
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2) = fVar1;
        if (0.0 <= pfVar4[1]) {
          if (1.0 <= pfVar4[1]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[1];
          }
        }
        else {
          fVar1 = 0.0;
        }
        uVar6 = uVar6 + 1;
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + 4) = fVar1;
        pfVar4 = pfVar4 + 4;
      } while (uVar6 < *(uint *)(param_1 + 0x68));
    }
  }
  else if (iVar5 == 3) {
    iVar5 = *(int *)(param_1 + 0x54);
    if (iVar5 == 1) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        pfVar4 = (float *)(param_2 + 8);
        iVar5 = 0;
        do {
          uVar6 = uVar6 + 1;
          *(float *)(iVar5 + *(int *)(param_1 + 0x58)) = pfVar4[-2] * 2.0 - 1.0;
          *(float *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = pfVar4[-1] * 2.0 - 1.0;
          *(float *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = *pfVar4 * 2.0 - 1.0;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = pfVar4[1] * 2.0 - 1.0;
          pfVar4 = pfVar4 + 4;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if (iVar5 == 2) {
      uVar6 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        puVar3 = (undefined4 *)(param_2 + 8);
        iVar5 = 0;
        do {
          *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x58)) = puVar3[-2];
          uVar6 = uVar6 + 1;
          *(undefined4 *)(iVar5 + 4 + *(int *)(param_1 + 0x58)) = puVar3[-1];
          *(undefined4 *)(iVar5 + 8 + *(int *)(param_1 + 0x58)) = *puVar3;
          pfVar4 = (float *)(puVar3 + 1);
          puVar3 = puVar3 + 4;
          *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x58)) = (*pfVar4 + *pfVar4) - 1.0;
          iVar5 = iVar5 + 0x10;
        } while (uVar6 < *(uint *)(param_1 + 0x68));
      }
    }
    else if ((iVar5 == 4) && (uVar6 = 0, *(int *)(param_1 + 0x68) != 0)) {
      fVar2 = -1.0;
      pfVar4 = (float *)(param_2 + 8);
      param_2 = -param_2;
      do {
        fVar1 = fVar2;
        if (-1.0 <= pfVar4[-2]) {
          if (1.0 <= pfVar4[-2]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[-2];
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -8) = fVar1;
        fVar1 = fVar2;
        if (-1.0 <= pfVar4[-1]) {
          if (1.0 <= pfVar4[-1]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[-1];
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + -4) = fVar1;
        fVar1 = fVar2;
        if (-1.0 <= *pfVar4) {
          if (1.0 <= *pfVar4) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = *pfVar4;
          }
        }
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2) = fVar1;
        fVar1 = fVar2;
        if (-1.0 <= pfVar4[1]) {
          if (1.0 <= pfVar4[1]) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = pfVar4[1];
          }
        }
        uVar6 = uVar6 + 1;
        *(float *)((int)pfVar4 + *(int *)(param_1 + 0x58) + param_2 + 4) = fVar1;
        pfVar4 = pfVar4 + 4;
      } while (uVar6 < *(uint *)(param_1 + 0x68));
    }
  }
  return *(undefined4 *)(param_1 + 0x58);
}

