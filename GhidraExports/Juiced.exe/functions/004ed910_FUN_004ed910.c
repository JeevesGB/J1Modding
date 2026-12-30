// FUN_004ed910 at 004ed910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004ed910(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (((DAT_0075e020 != (int *)0x0) && (DAT_0075e260 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*DAT_0075e260 + 0x34))(), iVar2 == 0)) {
    iVar2 = *(int *)(DAT_00769214 + 8);
    iVar3 = DAT_00769214;
    if (iVar2 != DAT_00769214) {
      do {
        if ((*(int *)(iVar2 + 0x3c) == 0) && (uVar5 < 6)) {
          if ((uVar5 == 0) && (DAT_0075e260 != (int *)0x0)) {
            (**(code **)(*DAT_0075e260 + 4))();
          }
          uVar5 = uVar5 + 1;
          iVar3 = FUN_0055b530(*(undefined4 *)(iVar2 + 0x10));
          if (iVar3 == -1) {
            *(undefined4 *)(iVar2 + 0x34) = 0;
            iVar4 = FUN_004ed170(iVar2 + 0x14,iVar2 + 0x1c,iVar2 + 0x20,iVar2 + 0x24,&DAT_00727d60,
                                 iVar2 + 0x28,iVar2 + 0x2c,iVar2 + 0x30,iVar2 + 0x18);
            if (iVar4 == 0) {
              (**(code **)(*DAT_0075e020 + 0x30))(0xffffffff);
              return 0;
            }
          }
          else {
            iVar4 = FUN_004ed170(iVar2 + 0x14,iVar2 + 0x1c,iVar2 + 0x20,iVar2 + 0x24,iVar2 + 0x34,
                                 iVar2 + 0x28,iVar2 + 0x2c,iVar2 + 0x30,iVar2 + 0x18);
            if (iVar4 == 0) {
              (**(code **)(*DAT_0075e020 + 0x30))(iVar3);
              return 0;
            }
          }
          (**(code **)(*DAT_0075e020 + 0x30))(iVar3);
          *(undefined4 *)(iVar2 + 0x3c) = 1;
          iVar3 = DAT_00769214;
        }
        iVar4 = *(int *)(iVar2 + 0xc);
        if (iVar4 == 0) {
          iVar4 = *(int *)(iVar2 + 4);
          if (iVar2 == *(int *)(iVar4 + 0xc)) {
            do {
              iVar2 = iVar4;
              iVar4 = *(int *)(iVar2 + 4);
            } while (iVar2 == *(int *)(iVar4 + 0xc));
          }
          if (*(int *)(iVar2 + 0xc) != iVar4) {
            iVar2 = iVar4;
          }
        }
        else {
          for (iVar1 = *(int *)(iVar4 + 8); iVar2 = iVar4, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8))
          {
            iVar4 = iVar1;
          }
        }
      } while (iVar2 != iVar3);
      if ((uVar5 != 0) && (_DAT_007181cc = 0, DAT_0075e260 != (int *)0x0)) {
        (**(code **)(*DAT_0075e260 + 0x28))(&DAT_007181cc,&LAB_004edee0,0,0,0);
      }
    }
    return uVar5;
  }
  return 0;
}

