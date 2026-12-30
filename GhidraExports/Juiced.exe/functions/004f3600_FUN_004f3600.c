// FUN_004f3600 at 004f3600

void __fastcall FUN_004f3600(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_30 [5];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30[0] = *param_1;
  local_30[1] = param_1[4];
  local_30[2] = param_1[8];
  local_30[4] = param_1[1];
  local_1c = param_1[5];
  local_18 = param_1[9];
  local_10 = param_1[2];
  local_8 = param_1[10];
  local_c = param_1[6];
  local_4 = 0;
  local_14 = 0;
  local_30[3] = 0;
  puVar2 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_EAX = *puVar2;
    puVar2 = puVar2 + 1;
    in_EAX = in_EAX + 1;
  }
  return;
}

