// FUN_0057ac60 at 0057ac60

int FUN_0057ac60(void)

{
  bool bVar1;
  int *in_EAX;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EDI;
  int local_4;
  
  iVar2 = *in_EAX;
  iVar5 = *unaff_EDI;
  if (iVar2 == 0x66) {
    iVar2 = FUN_0057b910();
    if (iVar2 != 0) {
      return iVar2;
    }
    goto LAB_0057ae86;
  }
  if (iVar2 != 0x67) {
    if (iVar2 == 0x68) {
      piVar4 = in_EAX + 6;
      iVar2 = FUN_00573330();
      if (iVar2 != 0) {
        return iVar2;
      }
      puVar3 = (undefined1 *)FUN_005ca650(*piVar4,"\\final\\");
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
        iVar2 = _strncmp((char *)*piVar4,"\\anack\\",7);
        if (iVar2 == 0) {
          in_EAX[5] = in_EAX[5] + 1;
          if (1 < in_EAX[5]) {
            FUN_00579ca0();
            return 3;
          }
          iVar2 = FUN_0057b8c0();
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          iVar2 = _strncmp((char *)*piVar4,"\\aack\\",6);
          if (iVar2 != 0) {
            FUN_00579ca0();
            return 3;
          }
        }
        *in_EAX = 0x69;
        in_EAX[8] = 0;
      }
    }
    goto LAB_0057ae86;
  }
  iVar2 = FUN_005798d0();
  if (iVar2 != 0) {
    return iVar2;
  }
  if (local_4 == 4) {
LAB_0057ad8f:
    FUN_00579ca0();
    return 3;
  }
  if (local_4 != 3) goto LAB_0057ae86;
  bVar1 = true;
  iVar2 = FUN_005769c0();
  if (iVar2 == 0) goto LAB_0057ad8f;
  FUN_00573000();
  FUN_00573000();
  FUN_00573030();
  FUN_00573000();
  FUN_00573000();
  FUN_00573000();
  FUN_00573000();
  FUN_00573000();
  iVar2 = local_4;
  piVar4 = *(int **)(iVar5 + 0x450);
  if (piVar4 == (int *)0x0) {
LAB_0057ae40:
    _free(*(void **)(local_4 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
    iVar5 = FUN_00576be0();
    if (iVar5 != 0) {
      FUN_0057e120(iVar2);
    }
  }
  else {
    do {
      if (((piVar4[3] == in_EAX[3]) && (piVar4 != in_EAX)) && (*piVar4 < 0x68)) {
        bVar1 = false;
      }
      piVar4 = (int *)piVar4[0xf];
    } while (piVar4 != (int *)0x0);
    if (bVar1) goto LAB_0057ae40;
  }
  *in_EAX = 0x68;
LAB_0057ae86:
  if ((0 < in_EAX[0xc]) &&
     ((iVar2 = FUN_00573490(in_EAX[2],in_EAX + 10,&local_4,1,&DAT_006faf84), local_4 != 0 ||
      (iVar2 != 0)))) {
    *in_EAX = 0x6a;
  }
  return 0;
}

