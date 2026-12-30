// FUN_00f9797c at 00f9797c

undefined4 FUN_00f9797c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint *_Memory;
  uint local_1c;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0;
  uVar1 = (*(code *)0x8518244c)(0xf01ff,&local_10);
  iVar2 = (*(code *)0x448dffff)(uVar1);
  if (iVar2 == 0) {
    local_c = 1;
  }
  else {
    local_8 = 0;
    (*(code *)0x3502e818)(local_10,3,0,0,&local_8);
    if (local_8 == 0) {
      local_c = 2;
    }
    else {
      _Memory = operator_new(local_8);
      iVar2 = (*(code *)0x3502e818)(local_10,3,_Memory,local_8,&local_8);
      if (iVar2 == 0) {
        local_c = 3;
      }
      else {
        for (local_1c = 0; local_1c < *_Memory; local_1c = local_1c + 1) {
          _Memory[local_1c * 3 + 3] = _Memory[local_1c * 3 + 3] | 2;
        }
        iVar2 = (*(code *)0x244c8db9)(local_10,0,_Memory,local_8,0,0);
        if (iVar2 == 0) {
          local_c = 4;
        }
        _free(_Memory);
      }
    }
    (*(code *)0xe80574c9)(local_10);
  }
  return local_c;
}

