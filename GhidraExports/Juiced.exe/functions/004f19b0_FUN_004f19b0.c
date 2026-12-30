// FUN_004f19b0 at 004f19b0

void FUN_004f19b0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  float10 fVar7;
  float local_28;
  
  iVar5 = 0;
  uVar6 = 0;
  local_28 = 0.0;
  if (*(int *)(unaff_ESI + 0x2f8) - *(int *)(unaff_ESI + 0x2f4) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(unaff_ESI + 0x2f4) + uVar6 * 4);
      if ((*(int *)(iVar2 + 0x68) == 0) && (0.0 <= *(float *)(iVar2 + 0xc))) {
        piVar3 = *(int **)(*(int *)(unaff_ESI + 0x2f4) + uVar6 * 4);
        fVar4 = (float)piVar3[0x19];
        fVar7 = (float10)(**(code **)(*piVar3 + 8))();
        fVar7 = (float10)fVar4 - fVar7;
        if ((float10)0.0 < fVar7) {
          if (iVar5 == 0) {
            local_28 = (float)fVar7;
            iVar5 = *(int *)(*(int *)(unaff_ESI + 0x2f4) + uVar6 * 4);
          }
          else if ((float10)local_28 < fVar7) {
            local_28 = (float)fVar7;
            iVar5 = *(int *)(*(int *)(unaff_ESI + 0x2f4) + uVar6 * 4);
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x2f8) - *(int *)(unaff_ESI + 0x2f4) >> 2));
    if (iVar5 != 0) {
      local_28 = local_28 * 0.5;
      fVar4 = *(float *)(iVar5 + 0x10);
      fVar1 = *(float *)(iVar5 + 0x14);
      *(float *)(unaff_ESI + 0x140) =
           *(float *)(unaff_ESI + 0x140) + *(float *)(iVar5 + 0x18) * local_28;
      *(float *)(unaff_ESI + 0x138) = *(float *)(unaff_ESI + 0x138) + fVar4 * local_28;
      *(float *)(unaff_ESI + 0x13c) = *(float *)(unaff_ESI + 0x13c) + fVar1 * local_28;
      *(undefined4 *)(unaff_ESI + 0x144) = *(undefined4 *)(unaff_ESI + 0x144);
      *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x104) * 4) =
           *(undefined4 *)(unaff_ESI + 0x138);
      *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x108) * 4) =
           *(undefined4 *)(unaff_ESI + 0x13c);
      *(undefined4 *)(*(int *)(unaff_ESI + 0x304) + *(int *)(unaff_ESI + 0x10c) * 4) =
           *(undefined4 *)(unaff_ESI + 0x140);
    }
  }
  return;
}

