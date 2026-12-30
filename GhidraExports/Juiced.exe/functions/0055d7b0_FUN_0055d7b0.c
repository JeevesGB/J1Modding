// FUN_0055d7b0 at 0055d7b0

void FUN_0055d7b0(int *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  uint local_4;
  
  local_4 = param_1[1] - *param_1 >> 4;
  puVar2 = &param_4;
  if (param_4 <= local_4) {
    puVar2 = &local_4;
  }
  uVar4 = *puVar2 + local_4;
  local_4 = uVar4;
  if (uVar4 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_004eea60(uVar4 * 0x10);
  }
  iVar5 = local_8;
  for (iVar3 = *param_1; iVar3 != param_2; iVar3 = iVar3 + 0x10) {
    if (iVar5 != 0) {
      FUN_0055d9d0();
    }
    iVar5 = iVar5 + 0x10;
  }
  uVar1 = param_4;
  if (param_4 == 1) {
    if (iVar5 != 0) {
      FUN_0055d9d0();
    }
    iVar5 = iVar5 + 0x10;
  }
  else {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      if (iVar5 != 0) {
        FUN_0055d9d0();
      }
      iVar5 = iVar5 + 0x10;
      uVar4 = local_4;
    }
  }
  if ((param_5 == '\0') && (iVar3 = param_1[1], uVar4 = local_4, param_2 != iVar3)) {
    param_2 = param_2 - iVar5;
    do {
      if (iVar5 != 0) {
        FUN_0055d9d0();
      }
      iVar5 = iVar5 + 0x10;
      uVar4 = local_4;
    } while (param_2 + iVar5 != iVar3);
  }
  FUN_0055da60();
  param_1[1] = iVar5;
  param_1[3] = uVar4 * 0x10 + local_8;
  *param_1 = local_8;
  return;
}

