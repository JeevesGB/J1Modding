// FUN_004e7ba0 at 004e7ba0

void FUN_004e7ba0(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((DAT_0075e020 != (int *)0x0) && (in_EAX != -1)) {
    uVar3 = 0;
    if (DAT_0075df78 != 0) {
      do {
        iVar2 = (**(code **)(*DAT_0075e020 + 0x18))((&DAT_00727d38)[uVar3]);
        if (iVar2 != 0) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_0075df78);
    }
    if (uVar3 != DAT_0075df78) {
      (**(code **)(*DAT_0075e020 + 0x14))((&DAT_00727d38)[uVar3]);
      uVar1 = DAT_0075df78 - 1;
      if (uVar3 < uVar1) {
        puVar4 = &DAT_00727d3c + uVar3;
        puVar5 = &DAT_00727d38 + uVar3;
        for (iVar2 = uVar1 - uVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      *(undefined4 *)(&DAT_00727d34 + DAT_0075df78 * 4) = 0xffffffff;
      DAT_0075df78 = uVar1;
    }
  }
  return;
}

