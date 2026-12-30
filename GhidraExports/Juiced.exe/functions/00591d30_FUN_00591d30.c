// FUN_00591d30 at 00591d30

void __fastcall FUN_00591d30(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  float10 fVar2;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  puVar1 = (undefined4 *)(param_2 + 0x4828);
  do {
    fVar2 = (float10)local_c;
    local_c = local_c + 1;
    fVar2 = (float10)fsin(fVar2 * (float10)3.141592654 * (float10)0.005555555555555556);
    local_8 = (undefined4)(longlong)ROUND(fVar2 * (float10)1000.0);
    *puVar1 = local_8;
    puVar1 = puVar1 + 1;
  } while (local_c < 0x168);
  return;
}

