// FUN_00422bf0 at 00422bf0

void __fastcall FUN_00422bf0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int unaff_ESI;
  uint uVar9;
  float10 fVar10;
  float local_24;
  
  if ((*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28) & 0xfffffffcU) != 0) {
    FUN_005341c0();
    fVar1 = *(float *)(param_1 + 0x44);
    fVar2 = *(float *)(param_1 + 0x54);
    fVar3 = *(float *)(param_1 + 100);
    iVar8 = 0;
    uVar9 = 0;
    local_24 = 3.4028235e+38;
    if (*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28) >> 2 != 0) {
      do {
        iVar4 = *(int *)(*(int *)(unaff_ESI + 0x28) + uVar9 * 4);
        fVar5 = *(float *)(iVar4 + 0x28) - fVar1;
        fVar6 = *(float *)(iVar4 + 0x2c) - fVar2;
        fVar7 = *(float *)(iVar4 + 0x30) - fVar3;
        fVar10 = (float10)FUN_00407c80(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
        if (fVar10 < (float10)local_24) {
          local_24 = (float)fVar10;
          iVar8 = *(int *)(*(int *)(unaff_ESI + 0x28) + uVar9 * 4);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(unaff_ESI + 0x2c) - *(int *)(unaff_ESI + 0x28) >> 2));
      if (iVar8 != 0) {
        FUN_00418b90();
      }
    }
  }
  return;
}

