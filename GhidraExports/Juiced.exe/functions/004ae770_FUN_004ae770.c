// FUN_004ae770 at 004ae770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ae770(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  if ((_DAT_007a1dd4 & 1) == 0) {
    _DAT_007a1dd4 = _DAT_007a1dd4 | 1;
  }
  fVar3 = (float10)FUN_00401640();
  if (*(int *)(param_1 + 0x328) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (((ABS(*(float *)(iVar1 + 0x1ac)) < 0.5) && (0.2 < ABS((float)fVar3))) &&
       (10.0 < *(float *)(iVar1 + 0x1a0))) {
      *(undefined4 *)(param_1 + 0x328) = 1;
      puVar2 = (undefined4 *)thunk_FUN_01060c10();
      _DAT_007a1dc0 = *puVar2;
      _DAT_007a1dc4 = puVar2[1];
      _DAT_007a1dc8 = puVar2[2];
      _DAT_007a1dcc = puVar2[3];
      FUN_00407c00();
      *(undefined4 *)(param_1 + 0x324) = 0;
      DAT_007a1dd0 = 0;
      _DAT_007245b8 = 0.0;
    }
  }
  else if (*(int *)(param_1 + 0x328) == 1) {
    *(float *)(param_1 + 0x324) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x324);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    fVar3 = (float10)FUN_00407c80(*(float *)(iVar1 + 0x198) * *(float *)(iVar1 + 0x198) +
                                  *(float *)(iVar1 + 0x19c) * *(float *)(iVar1 + 0x19c) +
                                  *(float *)(iVar1 + 0x1a0) * *(float *)(iVar1 + 0x1a0));
    if (fVar3 < (float10)1.0) {
      *(undefined4 *)(param_1 + 0x328) = 0;
    }
    if ((-0.2 < *(float *)(*(int *)(*(int *)(param_1 + 0x3c0) + 0x168) + 0x1ac)) &&
       (-1.8 < _DAT_007245b8)) {
      *(undefined4 *)(param_1 + 0x328) = 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c0) + 0x168);
    if (*(float *)(iVar1 + 0x350) != 0.0) {
      DAT_007a1dd0 = 1;
    }
    if (*(float *)(iVar1 + 0x1ac) < _DAT_007245b8) {
      _DAT_007245b8 = *(float *)(iVar1 + 0x1ac);
    }
    FUN_00407c00();
    FUN_00418cc1();
    return;
  }
  return;
}

