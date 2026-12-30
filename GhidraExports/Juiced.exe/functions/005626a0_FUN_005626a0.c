// FUN_005626a0 at 005626a0

/* WARNING: Removing unreachable block (ram,0x00562791) */

void __fastcall FUN_005626a0(int param_1)

{
  undefined *_Memory;
  uint uVar1;
  
  FUN_005609e0();
  _Memory = PTR_DAT_00719db0;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x458) != 0) {
    if (*(int *)(PTR_DAT_00719db0 + 0xbc) != 0) {
      thunk_FUN_0040d0cc(PTR_DAT_00719db0,2);
    }
    if ((*(SOCKET *)_Memory != 0xffffffff) && (*(int *)(_Memory + 0xc4) != 0)) {
      closesocket(*(SOCKET *)_Memory);
    }
    *(undefined4 *)_Memory = 0xffffffff;
    *(undefined4 *)(_Memory + 0xac) = 0;
    if (*(int *)(_Memory + 0xc4) != 0) {
      WSACleanup();
    }
    if ((undefined4 *)_Memory != &DAT_00719c98) {
      _free(_Memory);
    }
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if (*(int *)(param_1 + 0x454) != 0) {
    FUN_00599670(param_1 + 0x480,2);
  }
  if (*(int *)(param_1 + 0x474) - *(int *)(param_1 + 0x470) >> 2 != 0) {
    do {
      FUN_005a3e80();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x474) - *(int *)(param_1 + 0x470) >> 2));
  }
  *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(param_1 + 0x470);
  *(undefined4 *)(param_1 + 0x18) = 1;
  return;
}

