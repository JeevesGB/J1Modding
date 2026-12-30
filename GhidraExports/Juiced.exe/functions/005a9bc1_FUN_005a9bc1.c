// FUN_005a9bc1 at 005a9bc1

void FUN_005a9bc1(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int in_EAX;
  int iVar4;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool in_ZF;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  float in_stack_0000002c;
  
  if ((((!in_ZF) && (*(int *)(in_EAX + 0x44) != unaff_EDI)) &&
      (*(int *)(in_EAX + 0x34) == unaff_EBX)) && (*(int *)(in_EAX + 0x3c) == unaff_EBX)) {
    if (DAT_0071d708 == unaff_EBX) goto LAB_005a9bfb;
    iVar4 = FUN_005ca650(unaff_ESI + 0xe,"FRAME_");
    if (iVar4 == 0) goto LAB_005a9bfb;
  }
  while( true ) {
    (**(code **)(*unaff_ESI + 4))(in_stack_0000002c);
LAB_005a9bfb:
    unaff_EBP = unaff_EBP + 1;
    if (unaff_EBP == *(undefined4 **)(unaff_EDI + 0x60)) break;
    unaff_ESI = (int *)*unaff_EBP;
    if (*(int *)(*(int *)(unaff_EDI + 0x40) + 0x44) != unaff_EBX) {
      FUN_00401562();
      return;
    }
  }
  if (*(int *)(*(int *)(unaff_EDI + 0x40) + 0xbc) == 2) {
    in_stack_00000018 = *(undefined4 *)(unaff_EDI + 0x54);
    in_stack_00000020 = 0;
    in_stack_00000024 = 0;
    if (0.0 <= in_stack_0000002c) {
      fVar1 = in_stack_0000002c;
      if (1.0 < in_stack_0000002c) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      uVar3 = (undefined1)(int)ROUND(fVar1 * 255.0);
    }
    else {
      uVar3 = (undefined1)(int)ROUND(fVar1 * 255.0);
    }
    uVar2 = CONCAT13(uVar3,(int3)CONCAT31(CONCAT21((short)unaff_EBX,(char)unaff_EBX),(char)unaff_EBX
                                         ));
    if (0.0 < *(float *)(*(int *)(unaff_EDI + 0x40) + 0x100)) {
      in_stack_0000001c = in_stack_00000018;
      FUN_005175b0(in_stack_0000002c,&stack0x00000018,uVar2,uVar2,uVar2);
    }
  }
  return;
}

