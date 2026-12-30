// FUN_005a0c80 at 005a0c80

void FUN_005a0c80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  HANDLE pvVar3;
  LPVOID pvVar4;
  uint uVar5;
  undefined4 *unaff_EDI;
  bool bVar6;
  
  iVar1 = (int)DAT_0075e794;
  unaff_EDI[3] = 0;
  unaff_EDI[1] = 1;
  unaff_EDI[4] = 0;
  unaff_EDI[8] = iVar1;
  bVar6 = DAT_0075e02c != DAT_007181d4;
  *unaff_EDI = &PTR_FUN_006fc970;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = param_1;
  unaff_EDI[9] = 0;
  if (bVar6) {
    DAT_0075e02c = DAT_0075e02c + 1;
    FUN_004fbbc0();
    if (DAT_0075e80c == (undefined4 *)0x0) {
      puVar2 = LocalAlloc(0,4);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0075e80c = (undefined4 *)0x0;
      }
      else {
        pvVar3 = HeapCreate(0,0,0);
        *puVar2 = pvVar3;
        DAT_0075e80c = puVar2;
      }
    }
    pvVar4 = HeapAlloc((HANDLE)*DAT_0075e80c,0,param_1 + 0xc);
    uVar5 = (int)pvVar4 + 0xbU & 0xfffffff8;
    *(LPVOID *)(uVar5 - 4) = pvVar4;
    unaff_EDI[6] = uVar5;
    unaff_EDI[5] = uVar5;
    if (DAT_0075e794 != (undefined4 *)0x0) {
      *(undefined4 **)((int)DAT_0075e794 + 0x24) = unaff_EDI;
    }
    DAT_0075e7a0 = 0;
    DAT_0075e794 = unaff_EDI;
    return;
  }
  DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
  __break();
}

