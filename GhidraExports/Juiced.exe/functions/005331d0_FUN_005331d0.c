// FUN_005331d0 at 005331d0

void FUN_005331d0(void)

{
  int *piVar1;
  uint uVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  bool bVar5;
  undefined4 unaff_retaddr;
  int *local_4;
  
  unaff_EDI[0x1a] = in_EAX;
  *unaff_EDI = &PTR_FUN_006f8908;
  unaff_EDI[1] = 1;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x19] = 0;
  puVar3 = (undefined4 *)FUN_0059b040(&local_4);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 4))(0x14,8);
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 1;
    *puVar3 = &PTR_FUN_006f890c;
    puVar3[2] = unaff_EDI;
    puVar3[3] = 0;
    puVar3[4] = local_4;
  }
  if (unaff_EBP != 0) {
    FUN_00401420();
  }
  iVar4 = FUN_004fbaf0(unaff_retaddr,puVar3);
  if (iVar4 != 0) {
    FUN_004fba10();
    puVar3[1] = puVar3[1] + -1;
    uVar2 = puVar3[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
    iVar4 = *(int *)(*local_4 + 4);
    piVar1 = (int *)(iVar4 + 4 + (int)local_4);
    *piVar1 = *piVar1 + -1;
    uVar2 = *(uint *)(iVar4 + 4 + (int)local_4);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (*(code *)**(undefined4 **)(iVar4 + (int)local_4))(0);
      }
      else {
        (*(code *)**(undefined4 **)(iVar4 + (int)local_4))(1);
      }
    }
    unaff_EDI[0x16] = unaff_EDI[2];
    FUN_005333d0();
    *(undefined4 *)(unaff_EDI[0x16] + 0x1c0) = 0x3f800000;
    *(undefined4 *)(unaff_EDI[0x1a] + 0x188) = 0x3f800000;
    *(undefined4 *)(unaff_EDI[0x16] + 0x1c4) = 0;
    (**(code **)(*(int *)unaff_EDI[0x1a] + 0x1c))(0);
    return;
  }
  puVar3[1] = puVar3[1] + -1;
  FUN_00409e7f();
  return;
}

