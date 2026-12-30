// FUN_0055d9d0 at 0055d9d0

void FUN_0055d9d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_EBX;
  int iVar7;
  undefined4 *unaff_EDI;
  
  iVar4 = DAT_007181d4;
  iVar1 = unaff_EBX[2];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = unaff_EBX[1];
  iVar2 = *unaff_EBX;
  *unaff_EDI = 0;
  iVar7 = iVar7 - iVar2 >> 3;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = iVar1;
  if (iVar1 != iVar4) {
    unaff_EDI[3] = 0;
    if (iVar7 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_004eea60(iVar7 * 8);
    }
    *unaff_EDI = puVar5;
    unaff_EDI[1] = puVar5;
    unaff_EDI[3] = puVar5 + iVar7 * 2;
    puVar3 = (undefined4 *)unaff_EBX[1];
    for (puVar6 = (undefined4 *)*unaff_EBX; puVar6 != puVar3; puVar6 = puVar6 + 2) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar6;
        puVar5[1] = puVar6[1];
      }
      puVar5 = puVar5 + 2;
    }
    unaff_EDI[1] = puVar5;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

