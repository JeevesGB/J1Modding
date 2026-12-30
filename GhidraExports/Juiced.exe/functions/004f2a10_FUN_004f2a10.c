// FUN_004f2a10 at 004f2a10

void FUN_004f2a10(int param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  float10 fVar4;
  
  *(undefined4 *)(unaff_EBX + 0x148) = *in_EAX;
  *(undefined4 *)(unaff_EBX + 0x14c) = in_EAX[1];
  *(undefined4 *)(unaff_EBX + 0x150) = in_EAX[2];
  *(undefined4 *)(unaff_EBX + 0x154) = in_EAX[3];
  FUN_00429d60();
  FUN_0041d730();
  puVar1 = (undefined4 *)FUN_0049f630();
  puVar3 = (undefined4 *)(unaff_EBX + 0x1e8);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  fVar4 = (float10)FUN_006b1690();
  *(float *)(unaff_EBX + 0x218) = (float)-fVar4;
  fVar4 = (float10)fpatan((float10)*(float *)(unaff_EBX + 0x208),
                          (float10)*(float *)(unaff_EBX + 0x210));
  *(float *)(unaff_EBX + 0x21c) = (float)fVar4;
  fVar4 = (float10)fpatan((float10)*(float *)(unaff_EBX + 0x1ec),
                          (float10)*(float *)(unaff_EBX + 0x1fc));
  *(float *)(unaff_EBX + 0x220) = (float)fVar4;
  if (param_1 != 0) {
    FUN_004eff20();
  }
  *(undefined4 *)(*(int *)(unaff_EBX + 0x304) + *(int *)(unaff_EBX + 0x110) * 4) =
       *(undefined4 *)(unaff_EBX + 0x148);
  *(undefined4 *)(*(int *)(unaff_EBX + 0x304) + *(int *)(unaff_EBX + 0x114) * 4) =
       *(undefined4 *)(unaff_EBX + 0x14c);
  *(undefined4 *)(*(int *)(unaff_EBX + 0x304) + *(int *)(unaff_EBX + 0x118) * 4) =
       *(undefined4 *)(unaff_EBX + 0x150);
  *(undefined4 *)(*(int *)(unaff_EBX + 0x304) + *(int *)(unaff_EBX + 0x11c) * 4) =
       *(undefined4 *)(unaff_EBX + 0x154);
  return;
}

