// FUN_0053e8ea at 0053e8ea

void __thiscall FUN_0053e8ea(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined4 in_EAX;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int unaff_EBX;
  uint uVar8;
  undefined4 *puVar9;
  bool in_ZF;
  int iStack00000004;
  int *piStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  int in_stack_0000005c;
  
  if (!in_ZF) {
    *(undefined4 *)(unaff_EBX + 0xc0) = in_EAX;
    *(undefined4 *)(unaff_EBX + 0xc4) = param_1;
    uStack00000010 = (uint)*(byte *)(*(int *)(unaff_EBX + 0x68) + 1);
    if (uStack00000010 <= *(byte *)(*(int *)(unaff_EBX + 0x68) + 3)) {
      iStack00000014 = uStack00000010 << 4;
      do {
        uStack0000000c = (uint)**(byte **)(unaff_EBX + 0x68);
        if (uStack0000000c <= (*(byte **)(unaff_EBX + 0x68))[2]) {
          piStack00000008 =
               (int *)(in_stack_0000005c + 0x78 + (iStack00000014 + uStack0000000c) * 8);
          do {
            for (iStack00000004 = *piStack00000008; iStack00000004 != 0;
                iStack00000004 = *(int *)(iStack00000004 + 0x6c)) {
              if ((iStack00000004 != unaff_EBX) && (*(int *)(iStack00000004 + 0x78) != 0)) {
                iVar1 = *(int *)(iStack00000004 + 8);
                if (*(int *)(iVar1 + 0x88) != 0) {
                  if (*(int *)(iVar1 + 0x7c) == 0) {
                    puVar5 = (undefined4 *)(iVar1 + 4);
                  }
                  else {
                    FUN_005341c0();
                    puVar5 = (undefined4 *)FUN_0041b4c0();
                  }
                  puVar9 = (undefined4 *)(iVar1 + 0x34);
                  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
                    *puVar9 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar9 = puVar9 + 1;
                  }
                  *(undefined4 *)(iVar1 + 0x88) = 0;
                }
                fVar3 = *(float *)(iVar1 + 0x40) - in_stack_00000018;
                fVar2 = *(float *)(iVar1 + 0x60) - in_stack_0000001c;
                fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
                fVar3 = *(float *)(iStack00000004 + 0x20) + *(float *)(unaff_EBX + 0x20) + 1000.0;
                if ((*(int *)(*(int *)(iStack00000004 + 200) + 0xa4) != 0) ||
                   (fVar2 < fVar3 * fVar3)) {
                  iVar1 = *(int *)(unaff_EBX + 0xb4);
                  if (iVar1 == *(int *)(*(int *)(unaff_EBX + 200) + 0xa0)) {
                    bVar4 = false;
                    uVar8 = 0;
                    if (iVar1 != 0) {
                      do {
                        if (bVar4) break;
                        iVar1 = *(int *)(*(int *)(iStack00000004 + 200) + 0xa4);
                        if (((iVar1 != 0) &&
                            (piVar7 = (int *)(*(int *)(unaff_EBX + 0xb8) + uVar8 * 4),
                            *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBX + 0xb8) + uVar8 * 4) + 200
                                             ) + 0xa4) == 0)) ||
                           ((piVar7 = (int *)(*(int *)(unaff_EBX + 0xb8) + uVar8 * 4),
                            iVar1 == *(int *)(*(int *)(*(int *)(*(int *)(unaff_EBX + 0xb8) +
                                                               uVar8 * 4) + 200) + 0xa4) &&
                            (fVar2 < *(float *)(*(int *)(unaff_EBX + 0xbc) + uVar8 * 4))))) {
                          *piVar7 = iStack00000004;
                          *(float *)(*(int *)(unaff_EBX + 0xbc) + uVar8 * 4) = fVar2;
                          bVar4 = true;
                        }
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < *(uint *)(unaff_EBX + 0xb4));
                    }
                  }
                  else {
                    *(int *)(*(int *)(unaff_EBX + 0xb8) + iVar1 * 4) = iStack00000004;
                    *(float *)(*(int *)(unaff_EBX + 0xbc) + *(int *)(unaff_EBX + 0xb4) * 4) = fVar2;
                    *(int *)(unaff_EBX + 0xb4) = *(int *)(unaff_EBX + 0xb4) + 1;
                  }
                }
              }
            }
            piStack00000008 = piStack00000008 + 2;
            uStack0000000c = uStack0000000c + 1;
          } while (uStack0000000c <= *(byte *)(*(int *)(unaff_EBX + 0x68) + 2));
        }
        uStack00000010 = uStack00000010 + 1;
        iStack00000014 = iStack00000014 + 0x10;
      } while (uStack00000010 <= *(byte *)(*(int *)(unaff_EBX + 0x68) + 3));
    }
  }
  return;
}

