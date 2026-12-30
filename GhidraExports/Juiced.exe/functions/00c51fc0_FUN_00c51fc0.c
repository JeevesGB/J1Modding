// FUN_00c51fc0 at 00c51fc0

int FUN_00c51fc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *unaff_ESI;
  undefined4 *puVar6;
  undefined4 local_40 [3];
  char cStack_34;
  
  iVar1 = param_1;
  uVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 2) && (*(int *)(param_1 + 0xc) == 0)) {
    FUN_00c53eb0(param_1,3);
    uVar5 = param_2;
    iVar2 = FUN_00c53660(iVar1,param_2);
    if (iVar2 == 0) goto LAB_00c51ff1;
    FUN_00c53eb0(iVar1,2);
  }
  if (*(int *)(iVar1 + 8) == 3) {
    iVar2 = FUN_00c53660(iVar1,uVar5);
    if (iVar2 != 0) {
      if (iVar2 != -0xc) {
        return iVar2;
      }
      return -0x7ffff6fc;
    }
LAB_00c51ff1:
    *(undefined4 *)(iVar1 + 0xc) = 0xff;
    return 0;
  }
  if (*(int *)(iVar1 + 0xc) != 0xda) {
    if (*(int *)(iVar1 + 0xc) == 0x10) goto LAB_00c521a1;
    iVar2 = FUN_00c518b0(iVar1);
    if (iVar2 == 0) {
      if (*(char *)((int)unaff_ESI + 0xf) != '\x02') {
        return -0x7fffeffc;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0xcd;
      return 0;
    }
    puVar6 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    FUN_00c516f0(iVar1,local_40);
    if (cStack_34 != ' ') {
      if (cStack_34 == '\x11') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6ff;
      }
      if (cStack_34 == '\x02') {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff6fe;
      }
      goto LAB_00c521a1;
    }
  }
  iVar2 = FUN_00c51830(iVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
    while ((((((*(char *)(iVar2 + (int)unaff_ESI) != '\0' ||
               (*(char *)(iVar2 + 1 + (int)unaff_ESI) != -1)) ||
              (*(char *)(iVar2 + 2 + (int)unaff_ESI) != -1)) ||
             (((*(char *)(iVar2 + 3 + (int)unaff_ESI) != -1 ||
               (*(char *)(iVar2 + 4 + (int)unaff_ESI) != -1)) ||
              ((*(char *)(iVar2 + 5 + (int)unaff_ESI) != -1 ||
               ((*(char *)(iVar2 + 6 + (int)unaff_ESI) != -1 ||
                (*(char *)(iVar2 + 7 + (int)unaff_ESI) != -1)))))))) ||
            (*(char *)(iVar2 + 8 + (int)unaff_ESI) != -1)) ||
           (((*(char *)(iVar2 + 9 + (int)unaff_ESI) != -1 ||
             (*(char *)(iVar2 + 10 + (int)unaff_ESI) != -1)) ||
            (*(char *)(iVar2 + 0xb + (int)unaff_ESI) != '\0'))))) {
      iVar2 = iVar2 + 1;
      if (0x92f < iVar2) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        return -0x7ffff700;
      }
    }
    _memmove(unaff_ESI,(void *)(iVar2 + (int)unaff_ESI),0x930);
    puVar3 = (uint *)((int)unaff_ESI + 0xc);
    iVar2 = (int)&DAT_00f18f80 - (int)puVar3;
    iVar4 = 0x249;
    do {
      *puVar3 = *puVar3 ^ *(uint *)(iVar2 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (*(char *)((int)unaff_ESI + 0xf) != '\x02') {
      return -0x7fffeffc;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0xda;
    return 0;
  }
  puVar6 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (*(int *)(iVar1 + 8) == 1) {
    FUN_00c546e0(iVar1,local_40);
  }
  else if (*(int *)(iVar1 + 8) == 2) {
    FUN_00c53fb0(iVar1,local_40);
  }
  else {
    FUN_00c53040(iVar1,local_40);
  }
LAB_00c521a1:
  param_1 = 0;
  iVar4 = FUN_00c51980(&param_1);
  iVar2 = param_1;
  if (((iVar4 == 0) && (0 < param_1)) && (iVar4 = FUN_00c519f0(iVar1,0x930), iVar4 == 0)) {
    iVar4 = FUN_00c517c0(iVar1);
    if (iVar4 == 0) {
      FUN_00c519f0(iVar1,iVar2);
      *(undefined4 *)(iVar1 + 0xc) = 0x10;
      return 0;
    }
    FUN_00c519f0(iVar1,iVar2);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return -0x7ffff6fd;
}

