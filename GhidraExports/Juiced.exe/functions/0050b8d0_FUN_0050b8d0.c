// FUN_0050b8d0 at 0050b8d0

void FUN_0050b8d0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 *unaff_ESI;
  undefined4 uStack_8;
  
  FUN_0050d270();
  unaff_ESI[0xb83] = unaff_ESI[0x17] * 4;
  *unaff_ESI = &PTR_FUN_006f64c0;
  unaff_ESI[0xb85] = 0;
  unaff_ESI[0xb86] = 0;
  uVar2 = FUN_00508420(*(undefined4 *)(unaff_ESI[0x11] + 2000),0,unaff_ESI[0x17] * 4,0x18,0x1014,
                       *(int *)(unaff_ESI[0x11] + 0x684) == 0x10000);
  unaff_ESI[0xb85] = uVar2;
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar4 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa8));
  }
  else {
    uVar4 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa8));
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar3 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa4));
  }
  else {
    uVar3 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa4));
  }
  if ((DAT_0079d5c8 & 2) == 0) {
    uVar1 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa0));
  }
  else {
    uVar1 = (undefined1)(int)ROUND(*(float *)(unaff_ESI[0x12] + 0xa0));
  }
  uStack_8._0_2_ = CONCAT11(uVar3,uVar4);
  uStack_8 = CONCAT13(0x38,CONCAT12(uVar1,(undefined2)uStack_8));
  unaff_ESI[0xb84] = uStack_8;
  unaff_ESI[0xb87] = 0;
  uVar2 = FUN_0050ab30(unaff_ESI[0x17],unaff_ESI[0x11]);
  unaff_ESI[0xb86] = uVar2;
  return;
}

