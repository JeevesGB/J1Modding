// FUN_004ea3f0 at 004ea3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004ea3f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  thunk_FUN_010699a0();
  iVar1 = thunk_FUN_0105de20(0xffffffff);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0xbc;
  }
  if ((param_1 == 0) || ((iVar1 != 0 && (*(int *)(iVar1 + 0x10) != 0)))) {
    FUN_004e7dc0();
  }
  if (DAT_0075df6c != (int *)0x0) {
    (**(code **)(*DAT_0075df6c + 0x28))();
  }
  if (DAT_0075df64 != (int *)0x0) {
    (**(code **)(*DAT_0075df64 + 0x34))();
  }
  DAT_007691a4 = FUN_005082f0();
  iVar1 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 != 0) {
    do {
      thunk_FUN_004e7cf7();
      iVar2 = DAT_007691b4 - DAT_007691b0;
      iVar1 = iVar2 * 0x7e07e07f;
    } while (iVar2 / 0x208 + (iVar2 >> 0x1f) != iVar2 >> 0x1f);
  }
  DAT_0075df7c = 0;
  DAT_0075df70 = 0;
  DAT_0075df74 = 0;
  _DAT_0075dfd4 = 0;
  _DAT_0075dfdc = 0;
  _DAT_0075dfe0 = 0;
  _DAT_0075dfe4 = 0;
  _DAT_0075dfe8 = 0;
  _DAT_0075dfec = 0;
  DAT_0075dff0 = 0;
  _DAT_0075dff4 = 0;
  _DAT_0075dff8 = 0;
  _DAT_0075dffc = 0;
  _DAT_0075e000 = 0;
  DAT_0075e004 = 0;
  DAT_0075e008 = 0;
  if (DAT_0075e020 != (int *)0x0) {
    uVar3 = 0;
    if (DAT_0075df78 != 0) {
      do {
        if (DAT_0075e010 != 0) {
          FUN_004ede10((&DAT_00727d38)[uVar3]);
        }
        iVar1 = (**(code **)(*DAT_0075e020 + 0x14))((&DAT_00727d38)[uVar3]);
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_0075df78);
    }
    DAT_0075df78 = 0;
    if (DAT_0075e020 != (int *)0x0) {
      iVar1 = FUN_004ee830();
    }
  }
  return iVar1;
}

