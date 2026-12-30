// FUN_00596a10 at 00596a10

void __fastcall FUN_00596a10(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  int *piVar2;
  int local_4;
  
  param_2 = in_EAX * 0x1000 + param_2;
  local_4 = 0;
  piVar2 = (int *)(param_2 + 0x220);
  do {
    fVar1 = (float)local_4;
    local_4 = local_4 + 1;
    fVar1 = (fVar1 - 511.0) * 0.0019569471;
    *piVar2 = (int)ROUND(((1.0 - (float)param_3 * 0.01) * fVar1 +
                         fVar1 * fVar1 * fVar1 * (float)param_3 * 0.01) * 10000.0);
    piVar2 = piVar2 + 1;
  } while (local_4 < 0x3ff);
  *(undefined4 *)(param_2 + 0x121c) = *(undefined4 *)(param_2 + 0x1218);
  return;
}

