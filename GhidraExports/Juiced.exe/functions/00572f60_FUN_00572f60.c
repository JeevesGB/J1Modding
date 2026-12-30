// FUN_00572f60 at 00572f60

undefined4 FUN_00572f60(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  void *_Memory;
  uint uVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  if (in_EAX == (undefined4 *)0x0) {
    return 0;
  }
  local_8 = unaff_EBX[1];
  _Memory = (void *)*unaff_EBX;
  iVar1 = unaff_EBX[2];
  if (local_8 - iVar1 < (int)param_2) {
    uVar2 = 0x4000;
    if (0x3fff < (int)param_2) {
      uVar2 = param_2;
    }
    local_8 = local_8 + uVar2;
    _Memory = _realloc(_Memory,local_8 + 1);
    if (_Memory == (void *)0x0) {
      FUN_00579ca0();
      return 1;
    }
  }
  puVar3 = (undefined4 *)(iVar1 + (int)_Memory);
  puVar4 = puVar3;
  for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)in_EAX;
    in_EAX = (undefined4 *)((int)in_EAX + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(undefined1 *)((int)puVar3 + param_2) = 0;
  unaff_EBX[2] = unaff_EBX[2] + param_2;
  *unaff_EBX = _Memory;
  unaff_EBX[1] = local_8;
  return 0;
}

