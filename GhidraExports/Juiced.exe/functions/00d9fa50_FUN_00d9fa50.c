// FUN_00d9fa50 at 00d9fa50

undefined4 __thiscall FUN_00d9fa50(undefined4 param_1,void *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  void *_Buf2;
  size_t _Size;
  uint local_c;
  
  local_c = 0;
  do {
    uVar1 = FUN_00d9cba0(param_1);
    if (uVar1 <= local_c) {
      return 0;
    }
    iVar2 = FUN_00d9fba0(local_c);
    if (*(uint *)(iVar2 + 0x100) <= (uint)(param_3 - (int)param_2)) {
      iVar2 = FUN_00d9fba0(local_c);
      _Size = *(size_t *)(iVar2 + 0x100);
      _Buf2 = (void *)FUN_00d9fba0(local_c);
      iVar2 = _memcmp(param_2,_Buf2,_Size);
      if (iVar2 == 0) {
        if (param_4 != (uint *)0x0) {
          *param_4 = local_c;
        }
        return 1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}

