// FUN_005e438f at 005e438f

void __fastcall FUN_005e438f(int *param_1)

{
  int iVar1;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined2 local_19;
  undefined2 local_17;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  byte local_c;
  undefined1 local_b;
  undefined4 local_8;
  
  local_10 = (undefined2)param_1[3];
  local_e = (undefined2)param_1[4];
  local_1c = 0xd;
  local_1b = 0;
  local_1a = 2;
  local_19 = 0;
  local_17 = 0;
  local_15 = 0;
  local_14 = 0;
  local_12 = 0;
  if (*param_1 == 0x15) {
    local_c = 0x20;
    local_b = 0x28;
  }
  else {
    local_c = 0x18;
    local_b = 0x20;
  }
  local_8 = 0;
  iVar1 = FUN_005e23a6(&local_1c,0x12,&local_8);
  if (-1 < iVar1) {
    iVar1 = FUN_005e23a6("Saved by D3DX",0xd,&local_8);
    if (-1 < iVar1) {
      FUN_005e23a6(param_1[1],(uint)(local_c >> 3) * param_1[3] * param_1[4],&local_8);
    }
  }
  return;
}

