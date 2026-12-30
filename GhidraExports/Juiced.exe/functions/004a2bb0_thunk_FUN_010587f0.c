// thunk_FUN_010587f0 at 004a2bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * thunk_FUN_010587f0(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int unaff_EDI;
  bool bVar9;
  bool bVar10;
  
  uVar2 = *(undefined4 *)(DAT_00727c20 + 4);
  piVar5 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  iVar8 = 0;
  *(undefined4 *)(unaff_EDI + 0x70) = 0;
  if ((piVar5[1] - *piVar5 & 0xfffffffcU) != 0) {
    uVar4 = _rand();
    piVar5 = (int *)(uVar4 & 0xffffff07);
    if ((char)piVar5 == '\x01') {
      sVar1 = *(short *)(*(int *)(*(int *)(DAT_01056c90 + 0xf8b9917) + 4) + 0x4e);
      if (sVar1 < 0xd) {
        if (sVar1 < 6) {
          return (int *)CONCAT22((short)((uint)piVar5 >> 0x10),sVar1);
        }
        piVar5 = (int *)thunk_FUN_0105db10();
        bVar10 = SBORROW4((int)piVar5,3);
        puVar3 = (undefined1 *)((int)piVar5 + -3);
        bVar9 = piVar5 == (int *)0x3;
      }
      else {
        piVar5 = (int *)thunk_FUN_0105db10();
        bVar10 = SBORROW4((int)piVar5,5);
        puVar3 = (undefined1 *)((int)piVar5 + -5);
        bVar9 = piVar5 == (int *)&DAT_00000005;
      }
      if (bVar9 || bVar10 != (int)puVar3 < 0) {
        puVar6 = (undefined4 *)thunk_FUN_01069030(uVar2);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_007af270(&DAT_01056278,*(undefined4 *)(SUB_0075dc74 + 0x58));
          uVar4 = _rand();
          *(uint *)(unaff_EDI + 0x74) = uVar4 % 10;
          while ((iVar7 = thunk_FUN_01058220(), iVar7 == 0 ||
                 (*(char *)(*(int *)(unaff_EDI + 0x74) +
                           *(int *)(DAT_00727c20 + 4) + (*(int *)*puVar6 + 8) * 10) != '\x02'))) {
            iVar8 = iVar8 + 1;
            uVar4 = _rand();
            *(uint *)(unaff_EDI + 0x74) = uVar4 % 10;
            if (0x32 < iVar8) {
              return (int *)(uVar4 / 10);
            }
          }
          *(undefined4 *)(unaff_EDI + 0x70) = 1;
          LOCK();
          UNLOCK();
          return *(int **)(unaff_EDI + 0x74);
        }
        piVar5 = (int *)0x0;
      }
    }
  }
  return piVar5;
}

