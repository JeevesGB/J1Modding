// FUN_005bc650 at 005bc650

/* WARNING: Removing unreachable block (ram,0x005bc662) */
/* WARNING: Removing unreachable block (ram,0x005bc67f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bc650(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_EDI;
  float10 fVar10;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *local_10;
  undefined1 auStack_c [4];
  undefined4 local_8 [2];
  
  *(undefined4 *)(unaff_EDI + 0x6c) = *(undefined4 *)(unaff_EDI + 0x68);
  *(undefined4 *)(unaff_EDI + 0x6c) = *(undefined4 *)(unaff_EDI + 0x68);
  local_8[0] = *(undefined4 *)(unaff_EDI + 0x5c);
  local_8[1] = *(undefined4 *)(unaff_EDI + 0x54);
  local_20 = 0;
  do {
    local_10 = (int *)local_8[local_20];
    piVar5 = *(int **)*local_10;
    if (piVar5 != (int *)*local_10) {
      do {
        iVar9 = piVar5[2];
        piVar1 = (int *)*piVar5;
        FUN_005c1050(*(undefined4 *)(unaff_EDI + 0x30));
        if (*(int *)(iVar9 + 0x50) != -1) {
          (**(code **)(**(int **)(iVar9 + 0x58) + 0x5c))(0);
          fVar10 = (float10)(**(code **)(**(int **)(iVar9 + 0x40) + 0x10))();
          if (fVar10 <= (float10)_DAT_0071d71c) {
            puVar4 = *(undefined4 **)(unaff_EDI + 0x58);
            if (puVar4 != *(undefined4 **)(iVar9 + 0x34)) {
              piVar5 = *(int **)(iVar9 + 0x38);
              piVar2 = *(int **)*puVar4;
              piVar3 = (int *)*piVar5;
              if ((piVar2 != piVar5) && (piVar2 != piVar3)) {
                *(int **)piVar3[1] = piVar2;
                *(int **)piVar5[1] = piVar3;
                *(int **)piVar2[1] = piVar5;
                iStack_14 = piVar2[1];
                piVar2[1] = piVar3[1];
                piVar3[1] = piVar5[1];
                piVar5[1] = iStack_14;
              }
              *(undefined4 **)(iVar9 + 0x34) = puVar4;
              *(undefined4 *)(iVar9 + 0x38) = *(undefined4 *)*puVar4;
            }
            iVar8 = (**(code **)(**(int **)(unaff_EDI + 0x2c) + 0x30))
                              (*(undefined4 *)(iVar9 + 0xe8),auStack_c);
            if (iVar8 == 0) {
              (**(code **)(**(int **)(unaff_EDI + 0x2c) + 0x20))(*(undefined4 *)(iVar9 + 0xe8));
              (**(code **)(**(int **)(unaff_EDI + 0x2c) + 0x80))(*(undefined4 *)(iVar9 + 0xe8),0);
            }
            *(undefined4 *)(iVar9 + 0xe8) = 0;
          }
          else {
            piVar2 = *(int **)(unaff_EDI + 0x6c);
            iStack_14 = piVar5[2];
            if (piVar2 == *(int **)(unaff_EDI + 0x74)) {
              iStack_1c = 1;
              iStack_18 = (int)piVar2 - *(int *)(unaff_EDI + 0x68) >> 2;
              piVar5 = &iStack_1c;
              if (iStack_18 != 0) {
                piVar5 = &iStack_18;
              }
              iVar9 = *piVar5 + iStack_18;
              if (iVar9 == 0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)FUN_004eea60(iVar9 * 4);
              }
              piVar3 = *(int **)(unaff_EDI + 0x68);
              piVar7 = piVar5;
              if (piVar2 != piVar3) {
                pvVar6 = _memmove(piVar5,piVar3,(int)piVar2 - (int)piVar3);
                piVar7 = (int *)((int)pvVar6 + ((int)piVar2 - (int)piVar3));
              }
              *piVar7 = iStack_14;
              if (*(int *)(unaff_EDI + 0x68) != 0) {
                FUN_0059ade0();
              }
              *(int **)(unaff_EDI + 0x68) = piVar5;
              *(int **)(unaff_EDI + 0x6c) = piVar7 + 1;
              *(int **)(unaff_EDI + 0x74) = piVar5 + iVar9;
            }
            else {
              if (piVar2 != (int *)0x0) {
                *piVar2 = iStack_14;
              }
              *(int *)(unaff_EDI + 0x6c) = *(int *)(unaff_EDI + 0x6c) + 4;
            }
          }
        }
        piVar5 = piVar1;
      } while (piVar1 != (int *)*local_10);
    }
    local_20 = local_20 + 1;
  } while (local_20 < 2);
  return;
}

