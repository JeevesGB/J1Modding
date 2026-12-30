// FUN_004ce8b0 at 004ce8b0

void FUN_004ce8b0(void)

{
  int *piVar1;
  void *_Src;
  int iVar2;
  undefined2 *_Dst;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  size_t _Size;
  float10 fVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar8 = *(int *)(*(int *)(DAT_00727c20 + 4) + 0xc);
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  iVar4 = *piVar1;
  iVar2 = piVar1[1] - iVar4 >> 2;
  if (iVar2 != 0) {
    uVar5 = 0;
    if (iVar2 != 0) {
      do {
        if ((((*(int *)(*(int *)(iVar4 + uVar5 * 4) + 0xb4) == 0) ||
             (fVar6 = (float10)FUN_00557730(), fVar6 == (float10)0.0)) &&
            (iVar4 = *(int *)(iVar4 + uVar5 * 4), *(float *)(iVar4 + 0x74) <= 0.1)) &&
           (*(float *)(iVar4 + 0x7c) <= 0.1)) {
          if (*(char *)(iVar4 + 0x10) == -1) {
            return;
          }
          if (*(float *)(iVar4 + 0x84) == 15.0) {
            return;
          }
        }
        fVar6 = (float10)FUN_0048e820();
        if (fVar6 < (float10)iVar8) {
          return;
        }
        iVar4 = *piVar1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar1[1] - iVar4 >> 2));
    }
    uVar5 = _rand();
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar5 = uVar5 & 3;
    uVar12 = 0;
    uVar11 = 0;
    iVar8 = (&DAT_00766478)[uVar5 * 4];
    uVar10 = 0;
    if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar3 = (void *)(&DAT_00766474)[uVar5 * 4];
    _Src = (void *)(&DAT_00766470)[uVar5 * 4];
    _Size = (int)pvVar3 - (int)_Src;
    uVar5 = ((int)_Size >> 1) + 1;
    if ((0x7fffffff < uVar5) || (uVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3(0,0,iVar8,0,0,0,0,0,0,0);
    }
    _Dst = (undefined2 *)FUN_004eea60(uVar5 * 2);
    puVar9 = _Dst + uVar5;
    puVar7 = _Dst;
    if (pvVar3 != _Src) {
      pvVar3 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar3 + _Size);
    }
    *_Dst = 0;
    FUN_005a7f40(0,puVar7,_Dst,iVar8,puVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15);
    uVar5 = 0;
    if (piVar1[1] - *piVar1 >> 2 != 0) {
      do {
        FUN_0048e780();
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar1[1] - *piVar1 >> 2));
    }
  }
  return;
}

