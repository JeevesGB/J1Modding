// FUN_0069d1e0 at 0069d1e0

void FUN_0069d1e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1b0);
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      iVar2 = FUN_0069c980(param_1);
      if (iVar2 != 0) {
        *(code **)(iVar1 + 0xc) = FUN_0069cab0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        return;
      }
    }
    *(code **)(iVar1 + 0xc) = FUN_0069c800;
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

