// thunk_FUN_01067700 at 00470ed0

undefined8 thunk_FUN_01067700(int param_1)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  iVar1 = *(int *)(param_1 + 0x88 + in_EAX * 4);
  iVar3 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  iVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar3;
  if (in_EAX < (uint)(iVar2 - iVar3)) {
    iVar2 = in_EAX * 0x41;
    iVar3 = DAT_007691b0 + 0xbc + in_EAX * 0x208;
  }
  else {
    iVar3 = 0;
  }
  if (iVar1 == 5) {
    thunk_FUN_0105deb0();
    pcVar6 = "CLICK";
LAB_010677c4:
    FUN_005a86c0(pcVar6,0x3f800000);
    iVar2 = extraout_EDX;
LAB_010677d1:
    if (*(int *)(iVar3 + 4) == 0) {
      FUN_005a9aa0(param_1,"CARSEL_",0);
      iVar2 = extraout_EDX_00;
      goto LAB_0106782f;
    }
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 0xc) {
        LOCK();
        UNLOCK();
        return 0;
      }
      goto LAB_010677d1;
    }
    if (*(int *)(iVar3 + 4) == 0) {
      FUN_005a8380();
      pcVar6 = "SELECT";
      goto LAB_010677c4;
    }
  }
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar4 != *(int **)(param_1 + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005ca650(iVar1 + 0x38,"CARSEL_");
      if (iVar3 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x60));
    uVar5 = FUN_007af270(&DAT_010564e8,&stack0xfffffff8);
    return uVar5;
  }
LAB_0106782f:
  return CONCAT44(iVar2,1);
}

