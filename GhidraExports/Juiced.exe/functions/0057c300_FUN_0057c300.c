// FUN_0057c300 at 0057c300

void FUN_0057c300(int param_1)

{
  void *pvVar1;
  void *_Memory;
  
  _Memory = *(void **)(param_1 + 0x5cc);
  if (_Memory != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)_Memory + 0x20);
      FUN_0057e020(*(undefined4 *)((int)_Memory + 0x18));
      *(undefined4 *)((int)_Memory + 0x18) = 0;
      _free(_Memory);
      _Memory = pvVar1;
    } while (pvVar1 != (void *)0x0);
    *(undefined4 *)(param_1 + 0x5cc) = 0;
  }
  return;
}

