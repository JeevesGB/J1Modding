// FUN_0053a2c0 at 0053a2c0

/* WARNING: Removing unreachable block (ram,0x0053a2f9) */

int FUN_0053a2c0(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_EDI;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar7 = *(int *)(unaff_EDI + 0x884);
  iVar6 = *(int *)(iVar7 + 200);
  iVar2 = *(int *)(iVar6 + 0x88);
  if (*(int *)(iVar2 + 0x20) != 0) {
    *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(iVar7 + 0xa4);
    FUN_0053a180(0,param_1);
    iVar6 = *(int *)(unaff_EDI + 0x884);
    uVar8 = 0;
    if (*(int *)(iVar6 + 0xa8) - *(int *)(iVar6 + 0xa4) >> 2 != 0) {
      do {
        pbVar1 = (byte *)(*(int *)(iVar2 + 0x14) + 3 +
                         *(int *)(*(int *)(*(int *)(unaff_EDI + 0x884) + 0xa4) + uVar8 * 4) * 0x1c);
        *pbVar1 = *pbVar1 & 0x7f;
        iVar7 = *(int *)(iVar2 + 0x14) +
                *(int *)(*(int *)(*(int *)(unaff_EDI + 0x884) + 0xa4) + uVar8 * 4) * 0x1c;
        fVar3 = *(float *)(iVar7 + 0x10);
        fVar4 = *(float *)(iVar7 + 0xc);
        fVar5 = *(float *)(iVar7 + 0x14);
        iVar7 = thunk_FUN_0041a8eb();
        if (iVar7 != 0) {
          fStack_28 = -fVar4;
          uStack_48 = *(undefined4 *)((*(int **)(unaff_EDI + 0x884))[0x32] + 0x8c);
          uStack_44 = *(undefined4 *)(unaff_EDI + 0x8e0);
          fStack_24 = -fVar3;
          uStack_3c = *(undefined4 *)(unaff_EDI + 0x8e8);
          fStack_20 = -fVar5;
          uStack_40 = *(undefined4 *)(unaff_EDI + 0x8e4);
          uStack_34 = *(undefined4 *)(unaff_EDI + 0x8c0);
          uStack_38 = *(undefined4 *)(unaff_EDI + 0x8bc);
          uStack_2c = *(undefined4 *)(unaff_EDI + 0x8c8);
          uStack_30 = *(undefined4 *)(unaff_EDI + 0x8c4);
          uStack_1c = uStack_4;
          uStack_14 = *(undefined4 *)(unaff_EDI + 0x888);
          uStack_18 = *(undefined4 *)(unaff_EDI + 0x8cc);
          fStack_8 = fStack_20;
          (**(code **)(**(int **)(unaff_EDI + 0x884) + 8))(&uStack_48);
        }
        iVar6 = *(int *)(unaff_EDI + 0x884);
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(iVar6 + 0xa8) - *(int *)(iVar6 + 0xa4) >> 2));
    }
    iVar6 = iVar6 + 0xa4;
  }
  return iVar6;
}

