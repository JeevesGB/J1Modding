// FUN_006758c0 at 006758c0

void FUN_006758c0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < param_1[0xf]) {
    puVar4 = (undefined4 *)(param_1[0x11] + 0x10);
    iVar5 = 0;
    do {
      iVar2 = FUN_00674b70(*puVar4);
      local_8 = local_8 + iVar2;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x15;
    } while (iVar5 < param_1[0xf]);
  }
  if (((param_1[0x2d] == 0) && (param_1[0x3b] == 0)) && (param_1[0xe] == 8)) {
    iVar5 = param_1[0xf];
    bVar1 = true;
    if (0 < iVar5) {
      piVar3 = (int *)(param_1[0x11] + 0x18);
      do {
        if ((1 < piVar3[-1]) || (1 < *piVar3)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 0x15;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if ((local_8 != 0) && (bVar1)) {
      iVar5 = *param_1;
      *(undefined4 *)(iVar5 + 0x14) = 0x4b;
      (**(code **)(iVar5 + 4))(param_1,0);
    }
  }
  if (param_1[0x2d] == 0) {
    if (param_1[0x3b] == 0) {
      FUN_00674f80();
      return;
    }
    FUN_00674f80();
    return;
  }
  FUN_00674f80();
  return;
}

