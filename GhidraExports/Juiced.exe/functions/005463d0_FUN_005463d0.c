// FUN_005463d0 at 005463d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005463d0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float *pfStack_8;
  int iStack_4;
  
  if ((_DAT_007a1d70 & 1) == 0) {
    _DAT_007a1d70 = _DAT_007a1d70 | 1;
    iVar8 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_007a1d60 = 0;
    _DAT_007a1d64 = 0;
    _DAT_007a1d68 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    _DAT_007a1d6c = 0;
    DAT_0075e02c = iVar8;
    _atexit((_func_4879 *)&LAB_006c7e10);
  }
  uVar10 = 0;
  FUN_00545df0();
  DAT_0079d1e0 = 0;
  DAT_0079d230 = 0;
  _DAT_007a1d64 = DAT_007a1d60;
  if (DAT_00719b94 != 0) {
    iVar9 = 0;
    uVar11 = ~param_4[1];
    iVar8 = 2;
    do {
      if ((uVar11 >> ((byte)iVar9 & 0x1f) & 1) == 0) break;
      bVar5 = (byte)iVar8;
      if ((uVar11 >> (bVar5 - 1 & 0x1f) & 1) == 0) {
        iVar9 = iVar9 + 1;
        break;
      }
      if ((uVar11 >> (bVar5 & 0x1f) & 1) == 0) {
        iVar9 = iVar9 + 2;
        break;
      }
      if ((uVar11 >> (bVar5 + 1 & 0x1f) & 1) == 0) {
        iVar9 = iVar9 + 3;
        break;
      }
      iVar8 = iVar8 + 4;
      iVar9 = iVar9 + 4;
    } while (iVar8 < 0x22);
    iVar9 = iVar9 + *param_4 * 0x20;
    iVar8 = *(int *)(param_1 + 0x174) + iVar9 * 8;
    if (*(int *)(*(int *)(param_1 + 0x174) + iVar9 * 8) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(iVar8 + 4) + 4 + uVar10 * 8);
        fVar2 = _DAT_0079d1fc - *(float *)(iVar3 + 0xb8);
        puVar1 = (undefined4 *)(*(int *)(iVar8 + 4) + uVar10 * 8);
        pfVar4 = (float *)*puVar1;
        fVar7 = _DAT_0079d200 - *(float *)(iVar3 + 0xbc);
        fVar6 = _DAT_0079d204 - *(float *)(iVar3 + 0xc0);
        fVar2 = (fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6) * _DAT_0075a2ac;
        if ((((_DAT_0079d640 * *pfVar4 < fVar2) &&
             (fVar2 < _DAT_0079d640 * pfVar4[1] != (fVar2 == _DAT_0079d640 * pfVar4[1]))) &&
            (fVar2 = *(float *)(iVar3 + 0xa0), pfVar4[10] = fVar2, fVar2 != 0.0)) &&
           (iVar8 = (**(code **)(*param_3 + 0x54))(pfVar4 + 6,iVar3 + 0x20), iVar8 != 0)) {
          if (pfVar4[0xb] == 0.0) {
            thunk_FUN_0041cffd(param_1,param_3,*puVar1,puVar1[1]);
          }
          else {
            puVar1 = *(undefined4 **)(param_1 + 0x1ac);
            pfStack_8 = pfVar4;
            iStack_4 = iVar3;
            if (puVar1 == *(undefined4 **)(param_1 + 0x1b4)) {
              FUN_0055d3d0(&pfStack_8,1,1);
            }
            else {
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = pfVar4;
                puVar1[1] = iVar3;
              }
              *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 8;
            }
          }
        }
        uVar10 = uVar10 + 1;
        iVar8 = *(int *)(param_1 + 0x174) + iVar9 * 8;
      } while (uVar10 < *(uint *)(*(int *)(param_1 + 0x174) + iVar9 * 8));
    }
  }
  return;
}

