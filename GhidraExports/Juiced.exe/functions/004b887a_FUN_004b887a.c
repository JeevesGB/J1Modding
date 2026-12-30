// FUN_004b887a at 004b887a

void __thiscall FUN_004b887a(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_EAX;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  
  puVar9 = (undefined4 *)&stack0x00000064;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *puVar9 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(unaff_EBP + 0xc) = in_EAX;
  *(undefined4 *)(unaff_EBP + 0x10) = *(undefined4 *)(unaff_EBP + 0x74);
  *(undefined4 *)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + 0x78);
  *(undefined4 *)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + 0x7c);
  *(undefined4 *)(unaff_EBP + 0x1c) = *(undefined4 *)(unaff_EBP + 0x80);
  if (unaff_EBP + 0x84 != unaff_EBP + 0x20) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(undefined4 *)(unaff_EBP + 0x30) = *(undefined4 *)(unaff_EBP + 0x94);
  *(undefined4 *)(unaff_EBP + 0x34) = *(undefined4 *)(unaff_EBP + 0x98);
  *(undefined4 *)(unaff_EBP + 0x38) = *(undefined4 *)(unaff_EBP + 0x9c);
  *(undefined4 *)(unaff_EBP + 0x3c) = *(undefined4 *)(unaff_EBP + 0xa0);
  *(undefined4 *)(unaff_EBP + 0x40) = *(undefined4 *)(unaff_EBP + 0xa4);
  *(undefined4 *)(unaff_EBP + 0x44) = *(undefined4 *)(unaff_EBP + 0xa8);
  puVar9 = (undefined4 *)(unaff_EBP + 0xac);
  puVar10 = (undefined4 *)(unaff_EBP + 0x48);
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined4 *)(unaff_EBP + 0x70) = in_stack_00000028;
  *(undefined4 *)(unaff_EBP + 0x78) = in_stack_00000030;
  *(undefined4 *)(unaff_EBP + 0x7c) = in_stack_00000034;
  *(undefined4 *)(unaff_EBP + 0x74) = in_stack_0000002c;
  *(undefined4 *)(unaff_EBP + 0x80) = in_stack_00000038;
  if (&stack0x0000003c != (undefined4 *)(unaff_EBP + 0x84)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  *(int *)(unaff_EBP + 0x98) = in_stack_00000050;
  *(int *)(unaff_EBP + 0xa4) = in_stack_0000005c;
  *(int *)(unaff_EBP + 0x94) = in_stack_0000004c;
  *(int *)(unaff_EBP + 0x9c) = in_stack_00000054;
  puVar9 = (undefined4 *)&stack0x00000064;
  puVar10 = (undefined4 *)(unaff_EBP + 0xac);
  for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar6 = -1;
  *(int *)(unaff_EBP + 0xa0) = in_stack_00000058;
  *(int *)(unaff_EBP + 0xa8) = in_stack_00000060;
  while (iVar6 = iVar6 + 1, iVar6 < *unaff_EBX + -1) {
    iVar3 = FUN_0048cc40();
    iVar1 = unaff_EBX[iVar6 * 0x19 + 4];
    iVar4 = FUN_0048cc40();
    if ((float)iVar3 + (float)(iVar1 * 1000) <
        (float)iVar4 + (float)(unaff_EBX[iVar6 * 0x19 + 0x1d] * 1000)) {
      if (unaff_EBX + iVar6 * 0x19 + 8 != &stack0x0000003c) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      in_stack_00000050 = unaff_EBX[iVar6 * 0x19 + 0xd];
      in_stack_0000004c = unaff_EBX[iVar6 * 0x19 + 0xc];
      in_stack_00000054 = unaff_EBX[iVar6 * 0x19 + 0xe];
      in_stack_0000005c = unaff_EBX[iVar6 * 0x19 + 0x10];
      in_stack_00000058 = unaff_EBX[iVar6 * 0x19 + 0xf];
      in_stack_00000060 = unaff_EBX[iVar6 * 0x19 + 0x11];
      FUN_00418ae1();
      return;
    }
  }
  iVar6 = 0;
  if (0 < *unaff_EBX) {
    piVar7 = unaff_EBX + 3;
    do {
      piVar7[9] = iVar6;
      *piVar7 = iVar6;
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 0x19;
    } while (iVar6 < *unaff_EBX);
  }
  unaff_EBX[0xd9] = 0;
  unaff_EBX[199] = 0;
  unaff_EBX[0x9d] = 0;
  unaff_EBX[0x9a] = 0;
  unaff_EBX[0x9e] = 0;
  unaff_EBX[0x9b] = 0;
  unaff_EBX[0x9c] = 0x3f800000;
  unaff_EBX[200] = 0;
  unaff_EBX[0xa2] = 0;
  unaff_EBX[0x9f] = 0;
  unaff_EBX[0xa3] = 0;
  unaff_EBX[0xa0] = 0;
  unaff_EBX[0xa1] = 0x3f800000;
  unaff_EBX[0xc9] = 0;
  unaff_EBX[0xa7] = 0;
  unaff_EBX[0xa4] = 0;
  unaff_EBX[0xa8] = 0;
  unaff_EBX[0xa5] = 0;
  unaff_EBX[0xa6] = 0x3f800000;
  unaff_EBX[0xca] = 0;
  unaff_EBX[0xac] = 0;
  unaff_EBX[0xa9] = 0;
  unaff_EBX[0xad] = 0;
  unaff_EBX[0xaa] = 0;
  unaff_EBX[0xab] = 0x3f800000;
  unaff_EBX[0xcb] = 0;
  unaff_EBX[0xb1] = 0;
  unaff_EBX[0xae] = 0;
  unaff_EBX[0xb2] = 0;
  unaff_EBX[0xaf] = 0;
  unaff_EBX[0xb0] = 0x3f800000;
  unaff_EBX[0xcc] = 0;
  unaff_EBX[0xb6] = 0;
  unaff_EBX[0xb3] = 0;
  unaff_EBX[0xb7] = 0;
  unaff_EBX[0xb4] = 0;
  unaff_EBX[0xb5] = 0x3f800000;
  unaff_EBX[0xcd] = 0;
  unaff_EBX[0xbb] = 0;
  unaff_EBX[0xb8] = 0;
  unaff_EBX[0xbc] = 0;
  unaff_EBX[0xb9] = 0;
  unaff_EBX[0xba] = 0x3f800000;
  unaff_EBX[0xce] = 0;
  unaff_EBX[0xc0] = 0;
  unaff_EBX[0xbd] = 0;
  unaff_EBX[0xc1] = 0;
  unaff_EBX[0xbe] = 0;
  unaff_EBX[0xbf] = 0x3f800000;
  unaff_EBX[0xcf] = 0;
  unaff_EBX[0xc5] = 0;
  unaff_EBX[0xc2] = 0;
  unaff_EBX[0xc6] = 0;
  unaff_EBX[0xc3] = 0;
  unaff_EBX[0xc4] = 0x3f800000;
  unaff_EBX[0xd0] = -1;
  unaff_EBX[0xd1] = -1;
  unaff_EBX[0xd2] = -1;
  unaff_EBX[0xd3] = -1;
  unaff_EBX[0xd4] = -1;
  unaff_EBX[0xd5] = -1;
  unaff_EBX[0xda] = -1;
  unaff_EBX[0xdb] = -1;
  FUN_004b9860();
  FUN_004bdc00();
  iVar6 = *in_stack_00000024;
  unaff_EBX[0xdc] = iVar6;
  if (iVar6 != 0) {
    puVar5 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
    uVar2 = *puVar5;
    uVar8 = 0;
    if (uVar2 != 0) {
      puVar5 = puVar5 + 5;
      do {
        if ((puVar5[-1] == in_stack_00000024[2]) && (*puVar5 == 0)) goto LAB_004b8b9b;
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0x19;
      } while (uVar8 < uVar2);
    }
    uVar8 = 0;
LAB_004b8b9b:
    unaff_EBX[0xdd] = uVar8;
  }
  unaff_EBX[0x99] = 0;
  if (in_stack_0000003c != 0) {
    FUN_0059ade0();
  }
  return;
}

