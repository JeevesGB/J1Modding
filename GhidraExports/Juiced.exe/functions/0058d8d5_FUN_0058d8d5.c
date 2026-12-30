// FUN_0058d8d5 at 0058d8d5

void __fastcall FUN_0058d8d5(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *unaff_EBX;
  float *pfVar12;
  int iVar13;
  int unaff_ESI;
  int unaff_EDI;
  float *pfVar14;
  float fStack00000018;
  undefined4 *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  float in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  
  do {
    param_1[-4] = *unaff_EBX;
    uVar1 = *in_stack_00000024;
    in_stack_00000024 = in_stack_00000024 + -4;
    param_1[-2] = uVar1;
    uVar1 = *in_stack_00000020;
    in_stack_00000020 = in_stack_00000020 + -4;
    *param_1 = uVar1;
    uVar1 = *in_stack_0000001c;
    in_stack_0000001c = in_stack_0000001c + -4;
    param_1[2] = uVar1;
    param_1 = param_1 + 8;
    unaff_EBX = unaff_EBX + -4;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  if (unaff_EDI < in_EAX) {
    puVar9 = (undefined4 *)(in_stack_00000034 + -4 + (in_EAX - unaff_EDI) * 4);
    do {
      *(undefined4 *)(unaff_ESI + unaff_EDI * 8) = *puVar9;
      unaff_EDI = unaff_EDI + 1;
      puVar9 = puVar9 + -1;
    } while (unaff_EDI < in_EAX);
  }
  iVar13 = in_stack_00000044 + -1;
  if (0 < iVar13) {
    puVar10 = (undefined4 *)(in_stack_00000048 + 4);
    puVar9 = (undefined4 *)(unaff_ESI + (int)in_stack_00000040 * 4);
    iVar6 = (in_stack_00000044 - 2U >> 1) + 1;
    do {
      *puVar9 = *puVar10;
      puVar10 = puVar10 + 2;
      puVar9 = puVar9 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (0 < (int)in_stack_00000040) {
    pfVar12 = (float *)(in_stack_0000003c + 8);
    iVar6 = ((int)in_stack_00000040 - 1U >> 2) + 1;
    pfVar14 = (float *)(unaff_ESI + (int)in_stack_00000040 * 4);
    do {
      in_stack_00000040 = pfVar14[-4];
      fVar3 = 0.0;
      in_stack_00000020 = (undefined4 *)0x0;
      in_stack_0000001c = (undefined4 *)0x0;
      fStack00000018 = 0.0;
      if (0 < in_stack_00000044) {
        iVar8 = (in_stack_00000044 - 1U >> 2) + 1;
        pfVar7 = (float *)(in_stack_00000038 + 8);
        pfVar11 = pfVar14;
        do {
          fVar2 = pfVar11[-2];
          iVar8 = iVar8 + -1;
          fVar4 = pfVar7[-2] * in_stack_00000040;
          fVar5 = pfVar7[-1] * in_stack_00000040;
          in_stack_00000040 = *pfVar11;
          fVar3 = *pfVar7 * in_stack_00000040 + fVar2 * pfVar7[-2] + fVar3;
          fStack00000018 = pfVar7[1] * in_stack_00000040 + fVar2 * pfVar7[-1] + fStack00000018;
          in_stack_0000001c = (undefined4 *)(fVar2 * *pfVar7 + fVar4 + (float)in_stack_0000001c);
          in_stack_00000020 = (undefined4 *)(fVar2 * pfVar7[1] + fVar5 + (float)in_stack_00000020);
          pfVar7 = pfVar7 + 4;
          pfVar11 = pfVar11 + 4;
        } while (iVar8 != 0);
      }
      pfVar12[-2] = fVar3;
      pfVar12[-1] = fStack00000018;
      *pfVar12 = (float)in_stack_0000001c;
      pfVar12[1] = (float)in_stack_00000020;
      pfVar14 = pfVar14 + -4;
      pfVar12 = pfVar12 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = 0;
  if (0 < iVar13) {
    puVar9 = (undefined4 *)(in_stack_00000048 + 4);
    do {
      *puVar9 = *(undefined4 *)(unaff_ESI + iVar6 * 4);
      iVar6 = iVar6 + 2;
      puVar9 = puVar9 + 2;
    } while (iVar6 < iVar13);
  }
  return;
}

