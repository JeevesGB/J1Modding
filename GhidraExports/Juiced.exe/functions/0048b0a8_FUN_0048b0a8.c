// FUN_0048b0a8 at 0048b0a8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048b0a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int in_stack_0000005c;
  
  iVar11 = in_stack_0000005c;
  puVar6 = (undefined4 *)(in_stack_0000005c + 0x16c);
  iVar5 = FUN_0050fc10("alpha2",puVar6);
  if (iVar5 == 0) {
    *puVar6 = 0;
  }
  if (*(int *)(*(int *)(iVar11 + 0x8c) + 0x48) != 0) {
    puVar6 = (undefined4 *)(iVar11 + 0x148);
    iVar5 = 0;
    param_1 = 0;
    do {
      *puVar6 = 0;
      iVar10 = SUB_0075dc74;
      if ((puVar6[-0x14] != 0) && (*(char *)(*(int *)(iVar11 + 0x8c) + 0xe + iVar5) != -1)) {
        param_4 = *(int *)(*(int *)(SUB_0075dc74 + 0x14) + 8);
        param_3 = 0;
        if (param_4 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(param_4 + 4) + 4) + 8 + param_4);
          *piVar2 = *piVar2 + 1;
        }
        iVar11 = *(int *)(iVar10 + 0x38);
        if (iVar11 == 0) {
          FUN_004f96d0(*(undefined4 *)(iVar10 + 0xc),"cartextures",&param_3,0);
          iVar11 = param_3;
        }
        else {
          iVar11 = *(int *)(iVar11 + 0x40);
          piVar2 = (int *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11);
          *piVar2 = *piVar2 + 1;
        }
        FUN_0050fbb0();
        piVar7 = (int *)(*(int *)(SUB_0075dc74 + 0x58) + param_1);
        iVar10 = (int)*(char *)(*(int *)(in_stack_0000005c + 0x8c) + 0xe + iVar5);
        piVar2 = (int *)*piVar7;
        if (iVar10 < piVar7[1] - (int)piVar2 >> 2) {
          cVar4 = *(char *)(piVar2[iVar10] + 0x2a);
        }
        else {
          cVar4 = *(char *)(*piVar2 + 0x2a);
        }
        FUN_0059c000("decal_");
        pcVar1 = s_DBILSTEIN_00716967 + cVar4 * 0x44 + 1;
        pcVar8 = pcVar1;
        do {
          cVar4 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar4 != '\0');
        pcVar13 = (char *)((int)&param_4 + 3);
        do {
          pcVar12 = pcVar13 + 1;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar12 != '\0');
        pcVar12 = pcVar1;
        for (uVar9 = (uint)((int)pcVar8 - (int)pcVar1) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar12;
          pcVar12 = pcVar12 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar9 = (int)pcVar8 - (int)pcVar1 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar13 = *pcVar12;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        }
        iVar10 = FUN_0050fc10(&stack0x00000014,puVar6);
        if (iVar10 == 0) {
          *puVar6 = 0;
        }
        FUN_0050fbb0();
        puVar3 = (undefined4 *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 4 + iVar11);
        puVar3[1] = puVar3[1] + -1;
        uVar9 = puVar3[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if ((int)uVar9 < 0) {
            (**(code **)*puVar3)(0);
          }
          else {
            (**(code **)*puVar3)(1);
          }
        }
        iVar11 = *(int *)(*(int *)(param_4 + 4) + 4);
        piVar2 = (int *)(iVar11 + 8 + param_4);
        *piVar2 = *piVar2 + -1;
        puVar3 = (undefined4 *)(iVar11 + 4 + param_4);
        uVar9 = puVar3[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if ((int)uVar9 < 0) {
            (**(code **)*puVar3)(0);
          }
          else {
            (**(code **)*puVar3)(1);
          }
        }
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0x18;
      puVar6 = puVar6 + 1;
      iVar11 = in_stack_0000005c;
    } while (param_1 < 0xd8);
  }
  return;
}

