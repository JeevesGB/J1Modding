// FUN_0041a2a0 at 0041a2a0

void FUN_0041a2a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined *local_4;
  
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) && (DAT_0075df6c == 0)) {
    ppuVar3 = &PTR_DAT_007107a8;
    puVar2 = &DAT_00766868;
    do {
      iVar1 = 8;
      do {
        if (((DAT_0075e840 != 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) != 0)) &&
           (*ppuVar3 != (undefined *)0x0)) {
          (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x74))(*ppuVar3,puVar2);
        }
        ppuVar3 = ppuVar3 + 1;
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    } while ((int)puVar2 < 0x766ce8);
  }
  else {
    puVar2 = &DAT_00766868;
    for (iVar1 = 0x120; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
    }
  }
  local_4 = &DAT_0071e9ec;
  ppuVar3 = &PTR_s_crowd_idle_007109e8;
  ppuVar4 = &PTR_s_hk_whistle1_007106e8;
  puVar2 = &DAT_007666e8;
  do {
    iVar1 = 8;
    do {
      if (((DAT_0075e840 != 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) != 0)) &&
         (*ppuVar4 != (undefined *)0x0)) {
        (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x74))(*ppuVar4,puVar2);
      }
      ppuVar4 = ppuVar4 + 1;
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (((DAT_0075e840 != 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) != 0)) &&
       (*ppuVar3 != (undefined *)0x0)) {
      (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x74))(*ppuVar3,local_4);
    }
    local_4 = local_4 + 8;
    ppuVar3 = ppuVar3 + 1;
  } while ((int)puVar2 < 0x766868);
  return;
}

