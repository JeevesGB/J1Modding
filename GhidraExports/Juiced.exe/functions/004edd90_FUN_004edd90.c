// FUN_004edd90 at 004edd90

int FUN_004edd90(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_00769214 + 8);
  if (iVar3 != DAT_00769214) {
    do {
      iVar2 = (**(code **)(*DAT_0075e020 + 0x18))(*(undefined4 *)(iVar3 + 0x10));
      if (iVar2 != 0) {
        return iVar3 + 0x14;
      }
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar2 + 8); iVar3 = iVar2, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          iVar2 = iVar1;
        }
      }
    } while (iVar3 != DAT_00769214);
  }
  return 0;
}

