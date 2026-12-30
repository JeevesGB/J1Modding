// FUN_005648c0 at 005648c0

/* WARNING: Removing unreachable block (ram,0x00564936) */

void __fastcall FUN_005648c0(int param_1)

{
  undefined4 *_Memory;
  void *_Memory_00;
  bool bVar1;
  
  _Memory_00 = DAT_0075e470;
  if (*(int *)(param_1 + 8) != 0) {
    bVar1 = DAT_0075e470 != (void *)0x0;
    DAT_0075e470 = (void *)0x0;
    if (bVar1) {
      if (*(int *)((int)_Memory_00 + 8) != 0) {
        _Memory = *(undefined4 **)((int)_Memory_00 + 0xc);
        if (_Memory != (undefined4 *)0x0) {
          FUN_0057e020(*_Memory);
          _free(_Memory);
        }
        if (*(int *)((int)_Memory_00 + 0x1c) != 0) {
          FUN_0056d5c0();
        }
        if (*(int *)((int)_Memory_00 + 0x20) != 0) {
          FUN_0056d5c0();
        }
      }
      _free(_Memory_00);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  thunk_FUN_0106bb50(2);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

