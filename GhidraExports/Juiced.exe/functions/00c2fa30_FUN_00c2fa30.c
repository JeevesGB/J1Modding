// FUN_00c2fa30 at 00c2fa30

void FUN_00c2fa30(uint param_1)

{
  if (0 < (int)param_1) {
    param_1 = (int)param_1 % 0x7fffffff;
  }
  if ((int)param_1 < 0) {
    param_1 = FID_conflict___time32((__time32_t *)0x0);
    param_1 = param_1 % 0x7fffffff;
  }
  *(uint *)(&DAT_00f93088 + DAT_00f107fc * 4) = param_1;
  return;
}

