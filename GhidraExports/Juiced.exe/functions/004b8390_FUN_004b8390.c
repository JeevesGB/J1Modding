// FUN_004b8390 at 004b8390

int FUN_004b8390(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  
  puVar8 = (undefined4 *)(param_1 + 0x24);
  iVar9 = 6;
  while( true ) {
    iVar7 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar10 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    puVar8[-1] = 0;
    *puVar8 = 0;
    puVar8[1] = iVar7;
    if (bVar10) break;
    puVar8[2] = 0;
    puVar4 = (undefined2 *)FUN_004eea60(0x10);
    puVar8[-1] = puVar4;
    *puVar8 = puVar4;
    puVar8[2] = puVar4 + 8;
    puVar8 = puVar8 + 0x19;
    iVar9 = iVar9 + -1;
    *puVar4 = 0;
    if (iVar9 == 0) {
      piVar5 = &DAT_00717d3c;
      do {
        piVar6 = piVar5 + 9;
        piVar5[1] = (int)((float)piVar5[-1] / (float)*piVar5);
        piVar5[4] = (int)((float)piVar5[2] / (float)piVar5[3]);
        piVar5[7] = (int)((float)piVar5[5] / (float)piVar5[6]);
        piVar5 = piVar6;
      } while ((int)piVar6 < 0x717ec8);
      iVar9 = 0;
      do {
        iVar7 = iVar9;
        if ((float)(&DAT_00717d4c)[iVar9 * 3] < (float)(&DAT_00717d40)[iVar9 * 3]) {
          uVar1 = (&DAT_00717d38)[iVar9 * 3];
          uVar2 = (&DAT_00717d3c)[iVar9 * 3];
          uVar3 = (&DAT_00717d40)[iVar9 * 3];
          (&DAT_00717d38)[iVar9 * 3] = (&DAT_00717d44)[iVar9 * 3];
          (&DAT_00717d44)[iVar9 * 3] = uVar1;
          (&DAT_00717d3c)[iVar9 * 3] = (&DAT_00717d48)[iVar9 * 3];
          (&DAT_00717d40)[iVar9 * 3] = (&DAT_00717d4c)[iVar9 * 3];
          (&DAT_00717d48)[iVar9 * 3] = uVar2;
          iVar7 = -1;
          (&DAT_00717d4c)[iVar9 * 3] = uVar3;
        }
        iVar9 = iVar7 + 1;
      } while (iVar9 < 0x20);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x264) = 1;
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

