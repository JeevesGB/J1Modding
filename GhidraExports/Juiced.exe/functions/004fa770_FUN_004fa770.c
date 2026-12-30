// FUN_004fa770 at 004fa770

void FUN_004fa770(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  int **ppiVar4;
  int *local_4;
  
  if (*(int *)(unaff_ESI + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(unaff_ESI + 0x2c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    }
    iVar3 = FUN_004fd6c0(&local_4);
    if (iVar3 != 0) {
      (**(code **)(*local_4 + 4))();
      (**(code **)(**(int **)(unaff_ESI + 8) + 4))(local_4);
      *(int **)(unaff_ESI + 0x2c) = local_4;
      *(undefined4 *)(unaff_ESI + 0x24) = 1;
    }
  }
  ppiVar4 = &local_4;
  if (*(int *)(unaff_ESI + 0x20) != 0) {
    iVar3 = FUN_004fd6c0();
    if (iVar3 != 0) {
      *(int ***)(unaff_ESI + 0x2c) = ppiVar4;
    }
    *(undefined4 *)(unaff_ESI + 0x24) = 1;
  }
  return;
}

