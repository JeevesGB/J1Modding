// FUN_004b7510 at 004b7510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b7510(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  
  iVar4 = DAT_00727c20;
  if (*(int *)(in_EAX + 0xc) != 0) {
    piVar1 = *(int **)(DAT_00727c20 + 0x2c);
    uVar2 = *(undefined4 *)(in_EAX + 0x10);
    uVar3 = *(undefined4 *)(in_EAX + 0x14);
    iVar5 = thunk_FUN_01069530();
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar4 + 4);
      _DAT_00727c30 = iVar5;
      *(int *)(iVar4 + 0x610) = iVar5;
      DAT_00727c38 = uVar2;
      DAT_00727c3c = uVar3;
      FUN_004b5c00();
      FUN_004b5c00();
      iVar4 = *(int *)(iVar4 + 0x610);
      while ((*piVar1 != (int)*(char *)(iVar4 + 7) || (piVar1[1] != *(int *)(iVar4 + 8)))) {
        thunk_FUN_01058d90(piVar1);
      }
      FUN_004c26e0();
      return;
    }
  }
  return;
}

