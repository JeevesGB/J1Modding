// FUN_005ec49d at 005ec49d

void __fastcall FUN_005ec49d(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int local_8;
  
  *param_1 = &PTR_FUN_006cf390;
  if (((param_1[0x3d] != 0) && (local_8 = param_1[0x3e], local_8 != 0)) &&
     (uVar2 = param_1[0x35], uVar2 < (uint)param_1[0x36])) {
    do {
      for (uVar1 = param_1[0x32]; uVar1 < (uint)param_1[0x34]; uVar1 = uVar1 + 4) {
        FUN_004eead0(*(undefined4 *)(local_8 + 4));
        local_8 = local_8 + 8;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x36]);
  }
  FUN_004eead0(param_1[0x3c]);
  FUN_004eead0(param_1[0x3e]);
  FUN_005eb5d0();
  return;
}

