// FUN_00553e50 at 00553e50

undefined4 __fastcall FUN_00553e50(int param_1)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  FUN_005341c0();
  FUN_004f3430();
  FUN_00407f40();
  if ((((*(float *)(param_1 + 0xa8) <= local_40) && (local_40 <= *(float *)(param_1 + 0xb8))) &&
      (*(float *)(param_1 + 0xac) <= local_3c)) &&
     (((local_3c <= *(float *)(param_1 + 0xbc) && (*(float *)(param_1 + 0xb0) <= local_38)) &&
      (local_38 <= *(float *)(param_1 + 0xc0))))) {
    return 1;
  }
  return 0;
}

