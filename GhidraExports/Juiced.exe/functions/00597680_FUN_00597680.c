// FUN_00597680 at 00597680

uint FUN_00597680(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = DAT_0079d2a0;
  iVar1 = (int)DAT_0079d2a0 - (int)DAT_0079d29c >> 0x1f;
  iVar5 = ((int)DAT_0079d2a0 - (int)DAT_0079d29c) / 0x18 + iVar1;
  uVar6 = 0;
  uVar3 = iVar5 - iVar1;
  piVar4 = DAT_0079d29c;
  if (iVar5 != iVar1) {
    do {
      if (*piVar4 == 0) break;
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 6;
    } while (uVar6 < uVar3);
  }
  if (uVar6 == uVar3) {
    local_18 = 0;
    local_4 = 0;
    if (DAT_0079d2a0 == DAT_0079d2a8) {
      FUN_00597790(DAT_0079d2a0,&local_18,1,1);
    }
    else {
      if (DAT_0079d2a0 != (undefined4 *)0x0) {
        *DAT_0079d2a0 = 0;
        puVar2[1] = local_14;
        puVar2[2] = local_10;
        puVar2[3] = local_c;
        puVar2[4] = local_8;
        puVar2[5] = 0;
      }
      DAT_0079d2a0 = DAT_0079d2a0 + 6;
    }
  }
  else {
    DAT_0079d29c[uVar6 * 6 + 5] = 0;
  }
  if (uVar6 != 0xffffffff) {
    DAT_0079d29c[uVar6 * 6] = DAT_0079d29c[uVar6 * 6] + 1;
  }
  return uVar6;
}

