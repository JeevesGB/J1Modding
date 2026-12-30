// FUN_004f8bc0 at 004f8bc0

void FUN_004f8bc0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 local_5c;
  undefined4 local_58;
  
  fVar1 = *(float *)(unaff_EBX + 0x1a8);
  fVar12 = *(float *)(unaff_EBX + 0x1a0);
  fVar2 = *(float *)(unaff_EBX + 0x1ac);
  uVar13 = *(undefined4 *)(unaff_EBX + 0x1a4);
  fVar3 = *(float *)(unaff_EBX + 0x1b0);
  fVar4 = *(float *)(unaff_ESI + 0x48);
  iVar14 = *(int *)(unaff_ESI + 0x68);
  fVar5 = *(float *)(unaff_ESI + 0x44);
  local_58 = 0.0;
  local_5c = 0.0;
  fVar6 = *(float *)(unaff_ESI + 0x40);
  fVar7 = *(float *)(unaff_ESI + 0x48);
  fVar8 = *(float *)(unaff_ESI + 0x44);
  fVar9 = *(float *)(unaff_ESI + 0x40);
  fVar10 = *(float *)(unaff_EBX + 0x198);
  fVar11 = *(float *)(unaff_EBX + 0x19c);
  fVar17 = 0.0;
  if (iVar14 != 0) {
    fVar15 = *(float *)(unaff_ESI + 0x30);
    fVar16 = *(float *)(unaff_ESI + 0x34);
    fVar18 = *(float *)(unaff_ESI + 0x38) - *(float *)(iVar14 + 0x140);
    FUN_00407f40();
    fVar17 = fVar18 * *(float *)(iVar14 + 0x1ac) - fVar16 * *(float *)(iVar14 + 0x1b0);
    local_5c = *(float *)(iVar14 + 0x1b0) * fVar15 - fVar18 * *(float *)(iVar14 + 0x1a8);
    local_58 = *(float *)(iVar14 + 0x1a0) +
               (fVar16 * *(float *)(iVar14 + 0x1a8) - *(float *)(iVar14 + 0x1ac) * fVar15);
    FUN_00407f40();
    FUN_00407f40();
  }
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar13;
  *(float *)(unaff_ESI + 0x58) = (fVar12 + (fVar1 * fVar8 - fVar2 * fVar9)) - local_58;
  *(float *)(unaff_ESI + 0x50) = (fVar10 + (fVar2 * fVar4 - fVar3 * fVar5)) - fVar17;
  *(float *)(unaff_ESI + 0x54) = (fVar11 + (fVar3 * fVar6 - fVar1 * fVar7)) - local_5c;
  *(float *)(unaff_ESI + 0x60) =
       *(float *)(unaff_ESI + 0x50) * *(float *)(unaff_ESI + 0x20) +
       *(float *)(unaff_ESI + 0x54) * *(float *)(unaff_ESI + 0x24) +
       *(float *)(unaff_ESI + 0x58) * *(float *)(unaff_ESI + 0x28);
  return;
}

