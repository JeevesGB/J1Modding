// FUN_004f2e90 at 004f2e90

void FUN_004f2e90(int param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  
  *(undefined4 *)(unaff_EBX + 0x218) = *in_EAX;
  *(undefined4 *)(unaff_EBX + 0x21c) = in_EAX[1];
  *(undefined4 *)(unaff_EBX + 0x220) = in_EAX[2];
  *(undefined4 *)(unaff_EBX + 0x224) = in_EAX[3];
  FUN_004f3320();
  FUN_00429d60();
  FUN_0041d730();
  puVar1 = (undefined4 *)FUN_0049f630();
  puVar3 = (undefined4 *)(unaff_EBX + 0x1e8);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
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

