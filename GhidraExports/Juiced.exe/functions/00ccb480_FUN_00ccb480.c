// FUN_00ccb480 at 00ccb480

void * FUN_00ccb480(uint param_1)

{
  undefined2 uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  
  pvVar2 = _malloc(param_1 << 1);
  if (pvVar2 == (void *)0x0) {
    __assert(s_aHookPermTab_0103fd70,s___src_hook_tables_cpp_0103fd58,10);
  }
  for (local_c = 0; local_c < param_1; local_c = local_c + 1) {
    *(undefined2 *)((int)pvVar2 + local_c * 2) = (undefined2)local_c;
  }
  for (local_c = 0; local_c < param_1 << 1; local_c = local_c + 1) {
    uVar3 = FUN_00c57cdc();
    uVar3 = uVar3 % param_1;
    uVar4 = FUN_00c57cdc();
    uVar4 = uVar4 % param_1;
    if (uVar3 != uVar4) {
      uVar1 = *(undefined2 *)((int)pvVar2 + uVar4 * 2);
      *(undefined2 *)((int)pvVar2 + uVar4 * 2) = *(undefined2 *)((int)pvVar2 + uVar3 * 2);
      *(undefined2 *)((int)pvVar2 + uVar3 * 2) = uVar1;
    }
  }
  return pvVar2;
}

