// FUN_00d39760 at 00d39760

bool __thiscall FUN_00d39760(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  
  bVar1 = (int)param_3 <= *(int *)(param_1 + 0x10);
  if (bVar1) {
    _memcpy(*(void **)(param_1 + 0xc),param_2,param_3);
  }
  return bVar1;
}

