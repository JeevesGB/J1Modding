// FUN_00564390 at 00564390

uint __fastcall FUN_00564390(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = DAT_0079d29c;
  uVar4 = *(uint *)(param_1 + 0x50);
  if (uVar4 != 0xffffffff) {
    piVar1 = (int *)(DAT_0079d29c + uVar4 * 0x18);
    *piVar1 = *piVar1 + -1;
    uVar4 = iVar2 + uVar4 * 0x18;
  }
  piVar1 = DAT_0075e1c4;
  bVar5 = DAT_0075e1c4 != (int *)0x0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  if ((bVar5) && (piVar1[1] = piVar1[1] + 1, piVar1 != (int *)0x0)) {
    if (piVar1[6] - piVar1[5] >> 2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)piVar1[5]);
      uVar3 = *(undefined4 *)piVar1[5];
    }
    (**(code **)(*piVar1 + 0x44))(uVar3,0xffffffff);
    piVar1[1] = piVar1[1] + -1;
    uVar4 = piVar1[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        uVar4 = (**(code **)*piVar1)(0);
        return uVar4;
      }
      uVar4 = (**(code **)*piVar1)(1);
    }
  }
  return uVar4;
}

