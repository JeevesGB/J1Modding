// FUN_0056d0e0 at 0056d0e0

void FUN_0056d0e0(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  void *_Memory;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x620) != 0) {
    while (iVar2 == 0) {
      Sleep(10);
      if (*(int *)(param_1 + 0x10) != 0) {
        thunk_FUN_0042086b();
        FUN_0057e860();
        if (0 < *(int *)(param_1 + 0x1c)) {
          FUN_0057e8c0();
        }
        if (*(int *)(param_1 + 0x10) == 0) {
          (**(code **)(param_1 + 0x40))(param_1,2,0,*(undefined4 *)(param_1 + 0x44));
        }
      }
      _Memory = *(void **)(param_1 + 0x614);
      if (*(void **)(param_1 + 0x614) != (void *)0x0) {
        do {
          pvVar1 = *(void **)((int)_Memory + 0x20);
          FUN_0057e020(*(undefined4 *)((int)_Memory + 0x18));
          *(undefined4 *)((int)_Memory + 0x18) = 0;
          _free(_Memory);
          _Memory = pvVar1;
        } while (pvVar1 != (void *)0x0);
        *(undefined4 *)(param_1 + 0x614) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x48);
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_004202f0();
      }
      else if ((iVar2 < 2) || (3 < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0057db80();
      }
      if ((param_2 != 0) && (*(int *)(param_1 + 0x48) == 0)) {
        return;
      }
      if (*(int *)(param_1 + 0x620) == 0) {
        return;
      }
    }
  }
  return;
}

