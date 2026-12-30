// FUN_0048ebd0 at 0048ebd0

void __fastcall FUN_0048ebd0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int extraout_EDX;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  
  if (*(int *)(param_2 + 0x19c) == 0) {
    FUN_0048edd0(*(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * 0.0004 +
                 *(float *)(unaff_EDI + 0x74));
    iVar4 = *(int *)(extraout_EDX + 0x168);
    piVar1 = (int *)(*(int *)(iVar4 + 200) + 4);
    *piVar1 = *piVar1 + 1;
    puVar2 = *(undefined4 **)(iVar4 + 200);
    uVar5 = 0;
    if ((int)(puVar2[0x3e] - puVar2[0x3d]) >> 2 != 0) {
      do {
        if (uVar5 < (uint)((int)(puVar2[0x3e] - puVar2[0x3d]) >> 2)) {
          iVar4 = *(int *)(puVar2[0x3d] + uVar5 * 4);
        }
        else {
          iVar4 = 0;
        }
        if (*(int *)(iVar4 + 0x38) == 2) {
          fVar3 = (1.0 - *(float *)(unaff_EDI + 0x74) * 0.1) * *(float *)(unaff_EDI + 0x78);
          *(float *)(iVar4 + 0x54) = fVar3;
          fVar3 = fVar3 * *(float *)(iVar4 + 0x50);
          if (fVar3 == 0.0) {
            fVar3 = 0.0;
          }
          else {
            fVar3 = (*(float *)(iVar4 + 0x58) * *(float *)(iVar4 + 0x4c)) / fVar3;
          }
          *(float *)(iVar4 + 0x70) = fVar3;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((int)(puVar2[0x3e] - puVar2[0x3d]) >> 2));
    }
    puVar2[1] = puVar2[1] + -1;
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  return;
}

