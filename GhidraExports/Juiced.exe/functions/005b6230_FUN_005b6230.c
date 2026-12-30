// FUN_005b6230 at 005b6230

void __thiscall FUN_005b6230(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float local_1c;
  
  FUN_005b27b0(param_2);
  if ((*(int *)(param_1 + 0x58) == 0) && (*(int *)(param_1 + 0xc0) != 0)) {
    fVar4 = (*(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0xec)) * *(float *)(param_1 + 0xf4) +
            *(float *)(param_1 + 0xec);
    *(float *)(param_1 + 0xec) = fVar4;
    if ((0.01 <= fVar4) || (fVar4 <= -0.01)) {
      iVar1 = *(int *)(param_1 + 0x30);
      if (*(int *)(param_1 + 0xe4) == 0) {
        if (*(int *)(param_1 + 0xe8) == 0) {
          local_1c = ((*(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x90)) *
                      *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) *
                     *(float *)(iVar1 + 0x58);
        }
        else if (fVar4 <= 0.0) {
          local_1c = ((*(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x90)) *
                      *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) *
                     *(float *)(iVar1 + 0x58);
        }
        else {
          local_1c = ((*(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x90)) *
                      *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) *
                     *(float *)(iVar1 + 0x58);
        }
      }
      else {
        local_1c = ((*(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x98)) *
                    *(float *)(iVar1 + 0x50) + *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 0x58);
      }
      piVar2 = *(int **)(param_1 + 0x34);
      if (piVar2 != (int *)0x0) {
        local_1c = local_1c + (float)piVar2[0xd];
        if ((*piVar2 == 9) || (*piVar2 == 10)) {
          FUN_0042e4f0(piVar2[0xb]);
        }
        iVar1 = **(int **)(param_1 + 0x34);
        if ((iVar1 == 9) || (iVar1 == 10)) {
          FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
        }
        iVar1 = **(int **)(param_1 + 0x34);
        if ((iVar1 == 9) || (iVar1 == 10)) {
          FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
        }
        iVar1 = **(int **)(param_1 + 0x34);
        if ((iVar1 == 9) || (iVar1 == 10)) {
          FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
        }
        if (*(float *)(param_1 + 0xd4) < (float)*(byte *)(param_1 + 199) * 0.003921569) {
          FUN_0042e4f0(*(undefined4 *)(param_1 + 0xd4));
        }
        if (*(float *)(param_1 + 0xd8) < (float)*(byte *)(param_1 + 0xcb) * 0.003921569) {
          FUN_0042e4f0(*(undefined4 *)(param_1 + 0xd8));
        }
        if (*(float *)(param_1 + 0xdc) < (float)*(byte *)(param_1 + 0xcf) * 0.003921569) {
          FUN_0042e4f0(*(undefined4 *)(param_1 + 0xdc));
        }
        if (*(float *)(param_1 + 0xe0) < (float)*(byte *)(param_1 + 0xd3) * 0.003921569) {
          FUN_0042e4f0(*(undefined4 *)(param_1 + 0xe0));
        }
      }
      if ((*(int *)(param_1 + 0x34) == 0) || (1.0 <= *(float *)(*(int *)(param_1 + 0x34) + 0x24))) {
        FUN_0042e4f0(0x3f800000);
        FUN_0042e4f0(0x3f800000);
        FUN_0042e4f0(0x3f800000);
        FUN_0042e4f0(0x3f800000);
      }
      if (*(int *)(param_1 + 0xe4) != 0) {
        FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 199) - (uint)*(byte *)(param_1 + 0xcf))
                     * *(float *)(param_1 + 0xec));
        FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xc6) - (uint)*(byte *)(param_1 + 0xce))
                     * *(float *)(param_1 + 0xec));
        fVar4 = (float)(int)((uint)*(byte *)(param_1 + 0xc5) - (uint)*(byte *)(param_1 + 0xcd)) *
                *(float *)(param_1 + 0xec);
        FUN_00424210(fVar4);
        fVar5 = (float)(int)((uint)*(byte *)(param_1 + 0xc4) - (uint)*(byte *)(param_1 + 0xcc)) *
                *(float *)(param_1 + 0xec);
        cVar3 = FUN_00424210(fVar5);
        FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xcb) - (uint)*(byte *)(param_1 + 0xd3))
                     * *(float *)(param_1 + 0xec),fVar5,fVar4,cVar3 + *(char *)(param_1 + 0xcc));
        fVar4 = (float)(int)((uint)*(byte *)(param_1 + 0xca) - (uint)*(byte *)(param_1 + 0xd2)) *
                *(float *)(param_1 + 0xec);
        FUN_00424210(fVar4);
        FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xc9) - (uint)*(byte *)(param_1 + 0xd1))
                     * *(float *)(param_1 + 0xec));
        cVar3 = FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 200) -
                                         (uint)*(byte *)(param_1 + 0xd0)) *
                             *(float *)(param_1 + 0xec));
        local_1c = (float)CONCAT31(local_1c._1_3_,cVar3 + *(char *)(param_1 + 0xd0));
        FUN_00517850(*(undefined4 *)(param_1 + 0xc0),fVar4,local_1c,*(undefined4 *)(param_1 + 0xcc),
                     *(undefined4 *)(param_1 + 0xd0),0,&stack0xffffffd0);
        return;
      }
      FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xcb) - (uint)*(byte *)(param_1 + 199)) *
                   *(float *)(param_1 + 0xec));
      FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xca) - (uint)*(byte *)(param_1 + 0xc6)) *
                   *(float *)(param_1 + 0xec));
      fVar4 = (float)(int)((uint)*(byte *)(param_1 + 0xc9) - (uint)*(byte *)(param_1 + 0xc5)) *
              *(float *)(param_1 + 0xec);
      FUN_00424210(fVar4);
      fVar5 = (float)(int)((uint)*(byte *)(param_1 + 200) - (uint)*(byte *)(param_1 + 0xc4)) *
              *(float *)(param_1 + 0xec);
      cVar3 = FUN_00424210(fVar5);
      FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xd3) - (uint)*(byte *)(param_1 + 0xcf)) *
                   *(float *)(param_1 + 0xec),fVar5,fVar4,cVar3 + *(char *)(param_1 + 0xc4));
      fVar4 = (float)(int)((uint)*(byte *)(param_1 + 0xd2) - (uint)*(byte *)(param_1 + 0xce)) *
              *(float *)(param_1 + 0xec);
      FUN_00424210(fVar4);
      FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xd1) - (uint)*(byte *)(param_1 + 0xcd)) *
                   *(float *)(param_1 + 0xec));
      cVar3 = FUN_00424210((float)(int)((uint)*(byte *)(param_1 + 0xd0) -
                                       (uint)*(byte *)(param_1 + 0xcc)) * *(float *)(param_1 + 0xec)
                          );
      local_1c = (float)CONCAT31(local_1c._1_3_,cVar3 + *(char *)(param_1 + 0xcc));
      FUN_00517850(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),fVar4,
                   *(undefined4 *)(param_1 + 0xcc),local_1c,0,&stack0xffffffd0);
      return;
    }
  }
  return;
}

