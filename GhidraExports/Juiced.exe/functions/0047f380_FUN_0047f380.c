// FUN_0047f380 at 0047f380

undefined4 FUN_0047f380(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 uVar4;
  
  if ((*(int *)(unaff_ESI + 0x14) != 0) || (0.0 < *(float *)(unaff_ESI + 0x30))) {
    return 0;
  }
  iVar2 = *(int *)(unaff_ESI + 0x18);
  *(undefined4 *)(unaff_ESI + 0x30) = 0x3f800000;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = *(undefined4 *)(unaff_ESI + 0x28);
  }
  uVar4 = 0x14;
  if (iVar2 == 0) {
    uVar4 = DAT_00714d3c;
  }
  *(uint *)(unaff_ESI + 0x18) = (uint)(iVar2 == 0);
  switch(*(undefined4 *)(unaff_ESI + 0x2c)) {
  case 1:
    FUN_005a9910("M_OPTION2");
    iVar2 = FUN_005af7a0();
    iVar2 = FUN_00424210(*(undefined4 *)(iVar2 + 0x24));
    if ((iVar2 != 0) && (iVar2 = FUN_004ed3f0(uVar4,iVar2,uVar3), iVar2 != 0)) {
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
      *(undefined4 *)(unaff_ESI + 0x14) = 1;
      return 1;
    }
    break;
  case 2:
    iVar2 = FUN_004ed7d0(uVar4,uVar3);
    goto LAB_0047f481;
  case 3:
    FUN_005a9910("M_OPTION1");
    iVar2 = FUN_005af7a0();
    uVar1 = FUN_00424210(*(undefined4 *)(iVar2 + 0x24));
    iVar2 = FUN_004ed570(uVar4,uVar1,uVar3);
    if (iVar2 != 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
      *(undefined4 *)(unaff_ESI + 0x14) = 1;
      return 1;
    }
    break;
  case 4:
    iVar2 = FUN_004ed690(uVar4,uVar3);
LAB_0047f481:
    if (iVar2 != 0) {
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
      *(undefined4 *)(unaff_ESI + 0x14) = 1;
    }
  }
  return 1;
}

