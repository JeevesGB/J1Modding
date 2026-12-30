// FUN_00427090 at 00427090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00427090(int param_1,float param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 3) && (*(int *)(param_1 + 0x74) != 0)) {
    if (*(int *)(param_1 + 0x848) != in_EAX) {
      *(int *)(param_1 + 0x848) = in_EAX;
      iVar4 = *(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 2;
      *(int *)(param_1 + 0x54) = iVar4;
      *(char *)(param_1 + 0x814) = (char)iVar4;
    }
    if ((*(int *)(param_1 + 0x828) != 0) && (*(int *)(param_1 + 0x820) == 2)) {
      thunk_FUN_00418a58();
      return;
    }
    bVar2 = *(float *)(param_1 + 0x34) < 0.001;
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(float *)(param_1 + 0x34) = param_2 + *(float *)(param_1 + 0x34);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x34);
      fVar3 = *(float *)(param_1 + 0x38) + 0.001;
      *(float *)(param_1 + 0x34) = fVar3;
      if (0.0 < param_2) {
        *(float *)(param_1 + 0x30) = (fVar3 - fVar1) / param_2;
      }
      param_2 = fVar3 - fVar1;
    }
    if ((*(int *)(param_1 + 0x58) == 0) || (*(int *)(param_1 + 0x60) != 0)) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        if (*(int *)(param_1 + 0x60) != 0) {
          bVar2 = *(int *)(param_1 + 0x40) == 0x3fb33333 || bVar2;
          _DAT_0071f9ec = *(float *)(param_1 + 0x40) - param_2;
          *(float *)(param_1 + 0x40) = _DAT_0071f9ec;
          if (*(int *)(param_1 + 0x58) != 0) {
            *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - param_2;
          }
          _DAT_0071f9ec = _DAT_0071f9ec * 0.71428573;
          if (*(float *)(param_1 + 0x40) < 0.0 != (*(float *)(param_1 + 0x40) == 0.0)) {
            *(undefined4 *)(param_1 + 0x60) = 0;
            _DAT_0071f9ec = 0.0;
          }
        }
      }
      else {
        fVar1 = *(float *)(param_1 + 0x40) - param_2;
        *(float *)(param_1 + 0x40) = fVar1;
        _DAT_0071f9ec = 1.0 - fVar1 * 0.71428573;
        if (*(float *)(param_1 + 0x40) < 0.0 != (*(float *)(param_1 + 0x40) == 0.0)) {
          if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) {
            _DAT_0071f9ec = 1.0;
            *(undefined4 *)(param_1 + 0x820) = 2;
          }
          else {
            *(undefined4 *)(param_1 + 0x5c) = 0;
            *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x4c) - param_2;
            _DAT_0071f9ec = 1.0;
            *(undefined4 *)(param_1 + 0x40) = 0x3fb33333;
            *(undefined4 *)(param_1 + 0x60) = 1;
          }
        }
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x3c) - param_2;
      *(float *)(param_1 + 0x3c) = fVar1;
      if ((fVar1 < 0.0) && (*(int *)(param_1 + 0x828) != 0)) {
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 1;
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x44);
      }
    }
    if (*(int *)(param_1 + 0x820) == 0) {
      if ((*(int *)(param_1 + 0x68) != 0) &&
         (fVar1 = *(float *)(param_1 + 0x48) - param_2, *(float *)(param_1 + 0x48) = fVar1,
         fVar1 < 0.0)) {
        FUN_00426f30();
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
      }
      param_2 = *(float *)(param_1 + 0x28) - param_2;
      *(float *)(param_1 + 0x28) = param_2;
      if (param_2 < 0.0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      FUN_00427330();
    }
    else if ((*(int *)(param_1 + 0x820) == 1) && (FUN_00427520(), bVar2)) {
      FUN_00401f20();
      thunk_FUN_01063950(*(undefined4 *)(param_1 + 0x848));
    }
    if (((*(int *)(param_1 + 0x828) != 0) && (*(int *)(param_1 + 0x820) == 2)) &&
       (*(int *)(param_1 + 0x14) == 0)) {
      thunk_FUN_00418a58();
      _DAT_0071f9ec = 1.0;
    }
  }
  return;
}

