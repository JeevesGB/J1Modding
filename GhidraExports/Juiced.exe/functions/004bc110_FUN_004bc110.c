// FUN_004bc110 at 004bc110

undefined4 __thiscall FUN_004bc110(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_EAX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  iVar1 = *(int *)(DAT_00727c20 + 8 + *in_EAX * 4);
  puVar9 = *(undefined4 **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x5c);
  if (*(int *)(iVar1 + 0x2f0 + param_1 * 0x1c) == 0) {
    iVar3 = *(int *)(iVar2 + 0xf8c);
    iVar7 = 0;
    if (0 < iVar3) {
      piVar5 = (int *)(iVar2 + 0x880);
      do {
        if (*piVar5 == *in_EAX) {
          puVar4 = (undefined4 *)*puVar9;
          uVar8 = 0;
          uVar6 = puVar9[1] - (int)puVar4 >> 2;
          if (uVar6 == 0) {
            return 0;
          }
          puVar9 = puVar4;
          do {
            if (*(int *)(iVar1 + param_1 * 0x1c + 0x2e4) == **(int **)*puVar9) {
              if (param_2 != (int *)0x0) {
                *param_2 = (int)ROUND(*(float *)(puVar4[uVar8] + 0x88));
              }
              return 1;
            }
            uVar8 = uVar8 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar8 < uVar6);
          return 0;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 0x12;
      } while (iVar7 < iVar3);
    }
  }
  return 0;
}

