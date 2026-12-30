// FUN_00ccb560 at 00ccb560

void * FUN_00ccb560(int param_1,uint param_2)

{
  void *pvVar1;
  uint local_1c;
  uint local_c;
  uint local_8;
  
  pvVar1 = _malloc(param_2 << 1);
  if (pvVar1 == (void *)0x0) {
    __assert(s_aHookThdIDTab_0103fdc0,s___src_hook_tables_cpp_0103fda8,0x35);
  }
  local_8 = 0;
  for (local_1c = 0; local_1c < 0x10; local_1c = local_1c + 1) {
    local_c = 0;
    for (; (local_c < (param_2 >> 4) + 1 && (local_8 < param_2)); local_8 = local_8 + 1) {
      *(undefined2 *)((int)pvVar1 + (uint)*(ushort *)(param_1 + local_8 * 2) * 2) =
           (undefined2)local_1c;
      local_c = local_c + 1;
    }
  }
  return pvVar1;
}

