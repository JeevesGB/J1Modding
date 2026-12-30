// FUN_00f54adc at 00f54adc

undefined4 __fastcall FUN_00f54adc(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(param_1 + 0x30) + 8))();
  }
  return local_c;
}

