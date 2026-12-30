// FUN_00f56b1c at 00f56b1c

void * __fastcall FUN_00f56b1c(void *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  int local_10;
  int local_8;
  
  _vector_constructor_iterator_(param_1,8,0x20,(_func_void_ptr_void_ptr *)&LAB_0040a2e0);
  _memset(param_1,0,0x100);
  local_8 = 0;
  uVar6 = (*(code *)0xebffff63)();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  local_10 = 0;
  while (local_10 < 0x20) {
    if (((uint)uVar6 >> ((byte)local_10 & 0x1f) & 1) != 0) {
      cVar4 = (byte)local_10 + 0x41;
      cVar2 = FUN_00f56c2c(CONCAT31((int3)((uint)iVar5 >> 8),cVar4));
      if (cVar2 != '\0') {
        puVar3 = (undefined4 *)FUN_00f56bfc(cVar4);
        uVar1 = puVar3[1];
        *(undefined4 *)((int)param_1 + local_8 * 8) = *puVar3;
        *(undefined4 *)((int)param_1 + local_8 * 8 + 4) = uVar1;
        local_8 = local_8 + 1;
      }
    }
    iVar5 = local_10 + 1;
    local_10 = iVar5;
  }
  return param_1;
}

