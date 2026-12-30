// FUN_00401760 at 00401760

void FUN_00401760(undefined4 param_1)

{
  uint uVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  bool bVar6;
  int iStack_10;
  undefined1 auStack_8 [8];
  
  unaff_EBX[1] = in_EAX;
  iVar2 = FUN_00530ad0();
  if (iVar2 != 0) {
    (**(code **)(*(int *)*unaff_EBX + 0x1c))(0x49f42400);
    (**(code **)(*(int *)*unaff_EBX + 0x10))(param_1);
    (**(code **)(*(int *)*unaff_EBX + 0x14))(0x3fa0d845,0);
    FUN_005115d0();
    FUN_005b9440();
    unaff_EBX[0x7b] = 0;
    unaff_EBX[6] = 0;
    unaff_EBX[0x2f] = 0;
    unaff_EBX[0x30] = 0;
    unaff_EBX[0x31] = 0;
    unaff_EBX[2] = 0;
    unaff_EBX[0x2d] = 0;
    unaff_EBX[0x2a] = 0;
    unaff_EBX[0x32] = 0;
    unaff_EBX[0x33] = 0;
    unaff_EBX[99] = 0;
    unaff_EBX[100] = 0;
    unaff_EBX[0x65] = 0;
    unaff_EBX[0x67] = 0;
    unaff_EBX[0x68] = 0;
    unaff_EBX[0x69] = 0;
    unaff_EBX[0x39] = 0;
    unaff_EBX[0x3b] = 0;
    unaff_EBX[0x3c] = 0;
    unaff_EBX[0x3a] = 0;
    unaff_EBX[0x3d] = 0;
    unaff_EBX[0x2b] = 0;
    unaff_EBX[0x29] = 1;
    unaff_EBX[0x2c] = 1;
    unaff_EBX[0x2e] = 0x3f800000;
    unaff_EBX[0x23] = 0;
    unaff_EBX[0x22] = 0;
    unaff_EBX[0x21] = 0;
    unaff_EBX[0x23] = 0;
    unaff_EBX[0x22] = 0;
    unaff_EBX[0x21] = 0;
    unaff_EBX[0x38] = 0x461c4000;
    unaff_EBX[0x4e] = unaff_ESI;
    unaff_EBX[0x4b] = 0;
    unaff_EBX[0x4c] = 0;
    unaff_EBX[0x4d] = 0;
    unaff_EBX[0x52] = unaff_ESI;
    unaff_EBX[0x4f] = 0;
    unaff_EBX[0x50] = 0;
    unaff_EBX[0x51] = 0;
    unaff_EBX[0x53] = 0;
    unaff_EBX[0x54] = 0;
    unaff_EBX[0x55] = 0;
    unaff_EBX[0x56] = unaff_ESI;
    unaff_EBX[0x57] = 0;
    unaff_EBX[0x58] = 0;
    unaff_EBX[0x5a] = 0;
    unaff_EBX[9] = 0;
    unaff_EBX[10] = 0;
    unaff_EBX[0xb] = 0;
    unaff_EBX[0xc] = unaff_ESI;
    unaff_EBX[0x6a] = 0;
    unaff_EBX[0x6b] = 0;
    unaff_EBX[0x6f] = unaff_ESI;
    unaff_EBX[0x6c] = 0;
    unaff_EBX[0x6d] = 0;
    unaff_EBX[0x6e] = 0;
    unaff_EBX[0x70] = 0;
    unaff_EBX[0x71] = 0;
    unaff_EBX[0x72] = 0;
    unaff_EBX[0x73] = unaff_ESI;
    unaff_EBX[0x59] = 0;
    unaff_EBX[0x66] = 0;
    unaff_EBX[3] = 0;
    unaff_EBX[4] = 0;
    unaff_EBX[5] = 0;
    unaff_EBX[0x25] = DAT_0071e92c;
    unaff_EBX[0x26] = DAT_0071e930;
    unaff_EBX[0x27] = DAT_0071e934;
    unaff_EBX[0x28] = DAT_0071e938;
    unaff_EBX[0x75] = 0;
    unaff_EBX[0x76] = 0;
    unaff_EBX[0x77] = 0;
    unaff_EBX[0x78] = unaff_ESI;
    unaff_EBX[0x79] = 0x3f800000;
    unaff_EBX[0x7a] = 0;
    unaff_EBX[0x74] = 0;
    puVar3 = (undefined4 *)FUN_0059b040(auStack_8);
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar2 = (**(code **)(*(int *)*puVar3 + 4))(0x2c,8);
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = thunk_FUN_0105a860();
    }
    unaff_EBX[0x74] = uVar4;
    if (iStack_10 != 0) {
      FUN_00401420();
    }
    if (*(int *)(unaff_ESI + 0xc) == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)(unaff_ESI + 0xc) + 4);
      *piVar5 = *piVar5 + 1;
      puVar3 = *(undefined4 **)(unaff_ESI + 0xc);
    }
    iVar2 = *(int *)(puVar3[0x16] + 0x174);
    unaff_EBX[0x36] = iVar2;
    if (iVar2 != 0) {
      piVar5 = (int *)FUN_005b95b0(4);
      unaff_EBX[3] = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x28))(1);
        (**(code **)(*(int *)unaff_EBX[3] + 0x34))(0x38d1b717);
        (**(code **)(*(int *)unaff_EBX[3] + 4))();
      }
    }
    unaff_EBX[0x37] = *(undefined4 *)(puVar3[0x16] + 0x17c);
    puVar3[1] = puVar3[1] + -1;
    uVar1 = puVar3[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar3)(0);
        FUN_00401ae0();
        return;
      }
      (**(code **)*puVar3)(1);
    }
    FUN_00401ae0();
  }
  return;
}

