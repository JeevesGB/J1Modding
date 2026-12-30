// FUN_006a3a20 at 006a3a20

undefined4 FUN_006a3a20(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_c;
  
  iVar7 = param_1[0x54];
  puVar2 = (undefined4 *)param_1[6];
  iVar3 = param_1[0x5d];
  *(undefined4 *)(iVar3 + 0x10) = *puVar2;
  iVar4 = param_1[0x32];
  iVar5 = param_1[0x52];
  *(undefined4 *)(iVar3 + 0x14) = puVar2[1];
  if ((iVar4 != 0) && (*(int *)(iVar3 + 0x44) == 0)) {
    FUN_006a37c0(*(undefined4 *)(iVar3 + 0x48));
  }
  iVar4 = *param_2;
  iVar8 = param_1[0x51];
  param_2 = (int *)0x0;
  if (iVar8 <= iVar5) {
    do {
      iVar9 = (int)*(short *)(iVar4 + (&DAT_006e2b60)[iVar8] * 2);
      if (iVar9 == 0) {
        param_2 = (int *)((int)param_2 + 1);
      }
      else {
        if (iVar9 < 0) {
          uVar10 = -iVar9 >> ((byte)iVar7 & 0x1f);
          local_c = ~uVar10;
        }
        else {
          uVar10 = iVar9 >> ((byte)iVar7 & 0x1f);
          local_c = uVar10;
        }
        if (uVar10 == 0) {
          param_2 = (int *)((int)param_2 + 1);
        }
        else {
          if (*(int *)(iVar3 + 0x38) != 0) {
            FUN_006a3710();
          }
          if (0xf < (int)param_2) {
            iVar9 = ((int)param_2 - 0x10U >> 4) + 1;
            param_2 = (int *)((int)param_2 + iVar9 * -0x10);
            do {
              if (*(int *)(iVar3 + 0xc) == 0) {
                iVar11 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
                FUN_006a3600(*(undefined4 *)(iVar11 + 0x3c0),(int)*(char *)(iVar11 + 0x4f0));
              }
              else {
                piVar1 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + 0x3c0);
                *piVar1 = *piVar1 + 1;
              }
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          iVar11 = (int)uVar10 >> 1;
          iVar9 = 1;
          if (iVar11 != 0) {
            do {
              iVar11 = iVar11 >> 1;
              iVar9 = iVar9 + 1;
            } while (iVar11 != 0);
            if (10 < iVar9) {
              puVar2 = (undefined4 *)*param_1;
              puVar2[5] = 6;
              (*(code *)*puVar2)(param_1);
            }
          }
          iVar11 = (int)param_2 * 0x10 + iVar9;
          if (*(int *)(iVar3 + 0xc) == 0) {
            iVar6 = *(int *)(iVar3 + 0x4c + *(int *)(iVar3 + 0x34) * 4);
            FUN_006a3600(*(undefined4 *)(iVar6 + iVar11 * 4),(int)*(char *)(iVar6 + 0x400 + iVar11))
            ;
          }
          else {
            piVar1 = (int *)(*(int *)(iVar3 + 0x5c + *(int *)(iVar3 + 0x34) * 4) + iVar11 * 4);
            *piVar1 = *piVar1 + 1;
          }
          FUN_006a3600(local_c,iVar9);
          param_2 = (int *)0x0;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 <= iVar5);
    if ((0 < (int)param_2) &&
       (iVar7 = *(int *)(iVar3 + 0x38) + 1, *(int *)(iVar3 + 0x38) = iVar7, iVar7 == 0x7fff)) {
      FUN_006a3710();
    }
  }
  puVar2 = (undefined4 *)param_1[6];
  iVar7 = param_1[0x32];
  *puVar2 = *(undefined4 *)(iVar3 + 0x10);
  puVar2[1] = *(undefined4 *)(iVar3 + 0x14);
  if (iVar7 != 0) {
    if (*(int *)(iVar3 + 0x44) == 0) {
      *(int *)(iVar3 + 0x44) = iVar7;
      *(uint *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1U & 7;
    }
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
  }
  return 1;
}

