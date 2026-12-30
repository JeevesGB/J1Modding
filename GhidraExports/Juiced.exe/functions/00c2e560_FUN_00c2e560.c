// FUN_00c2e560 at 00c2e560

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00c2e8b5) */
/* WARNING: Removing unreachable block (ram,0x00c2e6b1) */
/* WARNING: Removing unreachable block (ram,0x00c2e681) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c2e560(int param_1,int param_2,int param_3,int param_4,short *param_5,undefined2 *param_6
                 ,ushort *param_7,int param_8,int param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  double dVar7;
  double local_4108;
  double local_4100;
  uint local_40c8;
  byte abStack_409c [8];
  byte abStack_4094 [8];
  double local_408c;
  double local_4084;
  ushort local_4078;
  byte abStack_4074 [8];
  byte abStack_406c [8];
  byte local_4064 [8199];
  byte local_205d;
  double local_205c;
  byte local_2054 [8192];
  double local_54;
  undefined8 local_4c;
  double local_44;
  double local_3c;
  uint local_34;
  byte local_2d;
  double local_2c;
  double local_24;
  int local_18;
  double local_14;
  int local_8;
  
  local_18 = 0;
  local_205c = _DAT_01032d38;
  local_54 = _DAT_01032d38;
  local_44 = _DAT_01032d38;
  local_4078 = 0;
  local_8 = 0;
  _memset(local_4064,0,0x2000);
  _memset(local_2054,0,0x2000);
  *param_5 = (short)((param_1 - 0xe74U >> 4 & 0xffff) << 4);
  if (param_11 == 0) {
    *param_6 = 0x10;
  }
  else {
    *param_6 = 0x40;
    *param_5 = *param_5 << 2;
  }
  for (local_34 = 0; (int)local_34 < 8; local_34 = local_34 + 1) {
    abStack_4074[local_34] = *(byte *)(param_2 + local_34);
    abStack_406c[local_34] = *(byte *)(param_2 + local_34) ^ 0xff;
    if (param_4 == 0) {
      abStack_409c[local_34] = *(byte *)(param_3 + local_34) ^ *(char *)(param_2 + local_34) + 0x37U
      ;
    }
    else {
      abStack_409c[local_34] = *(char *)(param_2 + local_34) + 0x37;
    }
    abStack_4094[local_34] = abStack_409c[local_34] ^ 0xff;
  }
  local_4078 = 0x1000;
  local_18 = 0;
  *param_7 = 0;
  local_3c = _DAT_01039268;
  local_4c = _DAT_01039298;
  if (local_8 != 0) {
    FID_conflict___time32((__time32_t *)0x0);
    FUN_00c57cd2();
  }
  local_34 = 0;
  while (*param_7 < local_4078) {
    for (local_40c8 = 0; (int)local_40c8 < 0x10; local_40c8 = local_40c8 + 1) {
      uVar1 = local_40c8 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      uVar5 = local_34 & 0x8000000f;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      iVar2 = local_34 * 0x10 + local_40c8;
      uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8 & 0x8000001f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffffe0) + 1;
      }
      local_4064[local_34 * 0x10 + local_40c8] =
           abStack_4074[uVar1] ^ abStack_409c[uVar5] ^ (&DAT_00f93060)[uVar3];
      local_2d = local_4064[local_34 * 0x10 + local_40c8];
      if (local_8 != 0) {
        FUN_00c57cdc();
        local_2d = FUN_00c58108();
      }
      local_18 = (uint)local_2d + local_18;
      uVar1 = local_34 & 0x8000000f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
      }
      uVar5 = local_40c8 & 0x8000000f;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
      }
      iVar2 = local_34 * 0x10 + 0x11 + local_40c8;
      uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8 & 0x8000001f;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffffe0) + 1;
      }
      local_2054[(int)(local_34 * 0x10 + 0x47 + local_40c8) % (int)(uint)local_4078] =
           abStack_409c[uVar5] + abStack_4074[uVar1] ^ (&DAT_00f93060)[uVar3];
      local_205d = local_2054[(int)(local_34 * 0x10 + 0x47 + local_40c8) % (int)(uint)local_4078];
      if (local_8 != 0) {
        FUN_00c57cdc();
        local_205d = FUN_00c58108();
      }
      local_408c = (_DAT_010391b0 * (double)(local_205d + 1)) / _DAT_01039280;
      local_4084 = _DAT_01039190 * ((_DAT_010391b0 * (double)(local_2d + 1)) / _DAT_01039280) -
                   _DAT_010391b0;
      local_24 = _DAT_01039190 * local_408c - _DAT_010391b0;
      local_14 = local_24 * local_24 + local_4084 * local_4084;
      if (local_14 < _DAT_010391b0) {
        fVar6 = (float10)FUN_00c58540(local_14);
        fVar6 = (float10)FUN_00c58494((double)((fVar6 * (float10)_DAT_010391c0) / (float10)local_14)
                                     );
        local_2c = (double)(fVar6 * (float10)local_4084);
        dVar7 = _fabs(local_2c);
        if (dVar7 <= local_3c) {
          if (local_205c <= local_2c) {
            local_4100 = local_205c;
          }
          else {
            local_4100 = local_2c;
          }
          local_205c = local_4100;
          if (local_2c <= local_54) {
            local_4108 = local_54;
          }
          else {
            local_4108 = local_2c;
          }
          local_54 = local_4108;
          *(double *)(param_9 + (uint)*param_7 * 8) = local_2c;
          uVar4 = FUN_00c58108();
          *(undefined4 *)(param_8 + (uint)*param_7 * 4) = uVar4;
          local_44 = local_2c;
          *param_7 = *param_7 + 1;
        }
      }
    }
    local_34 = local_34 + 1;
  }
  return;
}

