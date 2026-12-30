// FUN_0050d5d0 at 0050d5d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050d5d0(void)

{
  float *pfVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  int unaff_ESI;
  float *unaff_EDI;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float fStack_c;
  float local_8;
  
  iVar3 = _rand();
  local_38 = (float)iVar3;
  if (iVar3 < 0) {
    local_38 = local_38 + 4.2949673e+09;
  }
  local_38 = local_38 * 3.051851e-05;
  local_34 = (float)_rand();
  fVar2 = (float)(int)local_34;
  if ((int)local_34 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_24 = *(float *)(unaff_ESI + 0xbc);
  local_18 = *(float *)(unaff_ESI + 0x60);
  local_20 = (fVar2 * 3.051851e-05 - 0.5) * 1.5 * local_18;
  local_1c = local_18 * 0.0;
  local_18 = (local_38 - 0.5) * 1.5 * local_18;
  local_10 = *(float *)(unaff_ESI + 0xc0) * _DAT_00724708;
  local_8 = *(float *)(unaff_ESI + 200) * _DAT_00724708;
  local_30 = local_10 + local_20 + *(float *)(unaff_ESI + 0xb0);
  local_2c = *(float *)(unaff_ESI + 0xc4) * _DAT_00724708 + local_1c + *(float *)(unaff_ESI + 0xb4);
  local_28 = local_8 + *(float *)(unaff_ESI + 0xb8) + local_18;
  iVar3 = thunk_FUN_004069dd(&local_2c,0);
  if (iVar3 == 0) {
    local_10 = local_20 * 0.5;
    local_38 = local_38 - local_28 * 0.5;
    local_34 = local_34 - local_24 * 0.5;
    local_30 = local_30 - local_10;
    iVar3 = thunk_FUN_004069dd(&local_34,0);
    if (iVar3 == 0) {
      local_38 = 0.0;
      local_34 = 0.0;
      local_30 = 0.0;
      local_2c = fStack_c;
    }
  }
  pfVar1 = (float *)(in_EAX * 0x10 + 0x104 + unaff_ESI);
  pfVar1[1] = local_34 - 2.0;
  *pfVar1 = local_38;
  pfVar1[2] = local_30;
  pfVar1[3] = local_2c;
  *unaff_EDI = local_38;
  unaff_EDI[1] = local_34 - 2.0;
  unaff_EDI[2] = local_30;
  unaff_EDI[3] = local_2c;
  return;
}

