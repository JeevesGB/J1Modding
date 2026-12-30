// FUN_00533c20 at 00533c20

void __fastcall FUN_00533c20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    fVar1 = *(float *)(param_1 + 100);
    fVar2 = *(float *)(iVar5 + 0x60);
    fVar3 = *(float *)(iVar5 + 100);
    fVar9 = 1.0 - *(float *)(param_1 + 100);
    iVar6 = *(int *)(param_1 + 0x58);
    fVar7 = *(float *)(iVar6 + 0x60);
    fVar4 = *(float *)(iVar6 + 0x6c);
    fVar8 = *(float *)(iVar6 + 100);
    in_EAX[2] = *(float *)(iVar6 + 0x68) * fVar9 + *(float *)(iVar5 + 0x68) * fVar1;
    *in_EAX = fVar7 * fVar9 + fVar2 * fVar1;
    in_EAX[1] = fVar8 * fVar9 + fVar3 * fVar1;
    in_EAX[3] = fVar4;
    return;
  }
  iVar5 = *(int *)(param_1 + 0x58);
  *in_EAX = *(float *)(iVar5 + 0x60);
  in_EAX[1] = *(float *)(iVar5 + 100);
  in_EAX[2] = *(float *)(iVar5 + 0x68);
  in_EAX[3] = *(float *)(iVar5 + 0x6c);
  return;
}

