// FUN_00c2dd30 at 00c2dd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c2dd30(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

{
  double dVar1;
  double dVar2;
  void *_Memory;
  void *_Memory_00;
  float10 fVar3;
  float10 fVar4;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_34;
  undefined8 local_2c;
  undefined4 local_8;
  
  local_44 = _DAT_01032d38;
  local_34 = _DAT_01032d38;
  local_2c = _DAT_01032d38;
  _Memory = _malloc(param_7 << 3);
  _Memory_00 = _malloc(param_7 << 3);
  if (((param_3 < 0) || (param_2 <= param_3)) || (param_2 <= param_3 + param_7)) {
    fVar3 = (float10)_DAT_01032d38;
  }
  else if (((param_6 < 0) || (param_5 <= param_6)) || (param_5 <= param_6 + param_7)) {
    fVar3 = (float10)_DAT_01032d38;
  }
  else {
    local_48 = 0;
    for (local_8 = param_3; local_8 < param_3 + param_7; local_8 = local_8 + 1) {
      *(undefined8 *)((int)_Memory + local_48 * 8) = *(undefined8 *)(param_1 + local_8 * 8);
      local_48 = local_48 + 1;
    }
    local_48 = 0;
    for (local_8 = param_6; local_8 < param_6 + param_7; local_8 = local_8 + 1) {
      *(undefined8 *)((int)_Memory_00 + local_48 * 8) = *(undefined8 *)(param_4 + local_8 * 8);
      local_48 = local_48 + 1;
    }
    fVar3 = (float10)FUN_00c2dc40(_Memory);
    dVar1 = (double)fVar3;
    fVar3 = (float10)FUN_00c2dc40(_Memory_00);
    dVar2 = (double)fVar3;
    FUN_00c46ad0();
    for (local_8 = 0; local_8 < param_7; local_8 = local_8 + 1) {
      local_44 = (*(double *)((int)_Memory + local_8 * 8) - dVar1) *
                 (*(double *)((int)_Memory + local_8 * 8) - dVar1) + local_44;
      local_34 = (*(double *)((int)_Memory_00 + local_8 * 8) - dVar2) *
                 (*(double *)((int)_Memory_00 + local_8 * 8) - dVar2) + local_34;
      local_2c = (*(double *)((int)_Memory_00 + local_8 * 8) - dVar2) *
                 (*(double *)((int)_Memory + local_8 * 8) - dVar1) + local_2c;
    }
    _free(_Memory);
    _free(_Memory_00);
    fVar3 = (float10)FUN_00c58494(local_44);
    fVar4 = (float10)FUN_00c58494(local_34);
    if ((float10)_DAT_01032d38 == fVar4 * (float10)(double)fVar3) {
      fVar3 = (float10)_DAT_01032d38;
    }
    else {
      fVar3 = (float10)FUN_00c58494(local_44);
      fVar4 = (float10)FUN_00c58494(local_34);
      fVar3 = (float10)local_2c / (fVar4 * (float10)(double)fVar3);
    }
  }
  return fVar3;
}

