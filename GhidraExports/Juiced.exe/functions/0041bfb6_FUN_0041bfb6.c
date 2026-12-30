// FUN_0041bfb6 at 0041bfb6

void __fastcall FUN_0041bfb6(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *in_EAX;
  float in_stack_0000009c;
  
  fVar16 = in_stack_0000009c * in_stack_0000009c;
  iVar7 = *in_EAX;
  fVar8 = *(float *)(iVar7 + param_1 * 0x14);
  fVar17 = fVar16 * in_stack_0000009c;
  iVar1 = iVar7 + param_1 * 0x14;
  fVar9 = *(float *)(iVar1 + 4);
  fVar10 = *(float *)(iVar1 + 8);
  fVar11 = *(float *)(iVar1 + 0x14);
  fVar12 = *(float *)(iVar1 + 0x18);
  fVar13 = *(float *)(iVar1 + 0x1c);
  iVar2 = param_1 * 5 + 10;
  fVar3 = *(float *)(iVar7 + iVar2 * 4);
  iVar2 = iVar7 + iVar2 * 4;
  fVar4 = *(float *)(iVar2 + 4);
  fVar14 = *(float *)(iVar2 + 8);
  iVar2 = param_1 * 5 + 0xf;
  fVar5 = *(float *)(iVar7 + iVar2 * 4);
  iVar7 = iVar7 + iVar2 * 4;
  fVar6 = *(float *)(iVar7 + 4);
  fVar15 = *(float *)(iVar7 + 8);
  param_2[3] = *(float *)(iVar1 + 0x20);
  *param_2 = (fVar11 + fVar11 + (fVar3 - fVar8) * in_stack_0000009c +
              ((((fVar8 + fVar8) - fVar11 * 5.0) + fVar3 * 4.0) - fVar5) * fVar16 +
             (((-fVar8 + fVar11 * 3.0) - fVar3 * 3.0) + fVar5) * fVar17) * 0.5;
  param_2[1] = (fVar12 + fVar12 + (fVar4 - fVar9) * in_stack_0000009c +
                ((((fVar9 + fVar9) - fVar12 * 5.0) + fVar4 * 4.0) - fVar6) * fVar16 +
               (((-fVar9 + fVar12 * 3.0) - fVar4 * 3.0) + fVar6) * fVar17) * 0.5;
  param_2[2] = (fVar13 + fVar13 + (fVar14 - fVar10) * in_stack_0000009c +
                ((((fVar10 + fVar10) - fVar13 * 5.0) + fVar14 * 4.0) - fVar15) * fVar16 +
               (((-fVar10 + fVar13 * 3.0) - fVar14 * 3.0) + fVar15) * fVar17) * 0.5;
  return;
}

