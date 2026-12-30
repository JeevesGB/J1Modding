// FUN_00c2dfc0 at 00c2dfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00c2dfc0(int param_1,int param_2,double param_3,double param_4,double param_5)

{
  void *pvVar1;
  void *pvVar2;
  float10 fVar3;
  double dVar4;
  double dVar5;
  code *in_stack_00000040;
  int in_stack_00000068;
  double local_66c;
  double local_65c;
  undefined1 local_644 [512];
  double local_444;
  char local_43c [1024];
  double local_3c;
  double local_34;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  double local_c;
  
  pvVar1 = _malloc(param_2 << 3);
  pvVar2 = _malloc(param_2 << 3);
  local_c = _DAT_01032d38;
  local_444 = _DAT_01032d38;
  local_1c = 0;
  local_2c = 0;
  local_3c = _DAT_01032d38;
  local_10 = 0;
  local_20 = 8;
  local_18 = 4;
  local_28 = 2;
  local_24 = 1;
  local_14 = 0;
  local_34 = _DAT_01032d38;
  _memset(local_644,0,0x200);
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    fVar3 = (float10)FUN_00c2d840(param_1,param_2,local_14);
    local_c = (double)fVar3;
    *(double *)((int)pvVar2 + local_14 * 8) = local_c;
    *(double *)((int)pvVar1 + local_14 * 8) = *(double *)(param_1 + local_14 * 8) - local_c;
  }
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    dVar4 = _fabs(*(double *)((int)pvVar1 + local_14 * 8));
    if (_DAT_010391b0 < dVar4) {
      local_2c = local_2c + 1;
      *(double *)((int)pvVar1 + local_14 * 8) = _DAT_01032d38;
    }
  }
  dVar4 = (double)local_2c / (double)param_2;
  fVar3 = (float10)FUN_00c2dca0(pvVar1,param_2);
  local_444 = (double)fVar3;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    dVar5 = _fabs(*(double *)((int)pvVar1 + local_14 * 8));
    if (_DAT_010391b8 * local_444 < dVar5) {
      local_1c = local_1c + 1;
    }
  }
  local_3c = (double)local_1c / (double)param_2;
  if (param_5 <= local_444) {
    local_10 = local_10 | local_24;
    FUN_00c55fc0(local_644,s____Too_high_Stddev_00f92ce7 + 1);
  }
  if (param_3 <= local_3c) {
    local_10 = local_10 | local_28;
    FUN_00c55fc0(local_644,s___Too_much_smooth_runaways_00f92cfc);
  }
  if (param_4 <= dVar4) {
    local_10 = local_10 | local_18;
    FUN_00c55fc0(local_644,s___Too_much_heavy_runaways_00f92d18);
  }
  if ((in_stack_00000068 != 2) && (199 < param_2)) {
    local_65c = (*(double *)((int)pvVar2 + 0x300) + *(double *)((int)pvVar2 + 0x318)) /
                _DAT_01039190;
    dVar5 = (*(double *)((int)pvVar2 + 0x620) + *(double *)((int)pvVar2 + 0x638)) / _DAT_01039190;
    local_66c = dVar5;
    if (dVar5 < local_65c) {
      local_66c = local_65c;
      local_65c = dVar5;
    }
    local_34 = local_66c / local_65c - _DAT_010391b0;
    if (_DAT_01039260 < local_34) {
      local_10 = local_10 | local_20;
      FUN_00c55fc0(local_644,s___Curve_too_steep_00f92d34);
    }
  }
  if (local_10 == 0) {
    if (in_stack_00000068 == 2) {
      FUN_00c55fc0(local_644,s___Drive_SHOULD_be_able_to_do_noi_00f92d48);
    }
    else {
      FUN_00c55fc0(local_644,s___Drive_SHOULD_be_able_to_do_sec_00f92d78);
    }
  }
  if (in_stack_00000068 == 2) {
    _sprintf(local_43c,s_70010F87842300FAE9AE7AE2F5F94519_00f92dc0,local_444,param_5,dVar4,param_4,
             local_3c,SUB84(param_3,0),(int)((ulonglong)param_3 >> 0x20),local_644);
  }
  else {
    _sprintf(local_43c,s_70010F87842300FAE9AE7AE2F5F94519_00f92eb8,local_444,param_5,dVar4,param_4,
             local_3c,param_3,SUB84(local_34,0),(int)((ulonglong)local_34 >> 0x20),local_644);
  }
  (*in_stack_00000040)(0,local_43c);
  return local_10;
}

