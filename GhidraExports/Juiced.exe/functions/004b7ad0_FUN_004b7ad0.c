// FUN_004b7ad0 at 004b7ad0

void FUN_004b7ad0(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uStack_28 = 4;
  iStack_2c = in_EAX + 0xc;
  iStack_30 = 0x4b7ae4;
  (**(code **)*unaff_EDI)();
  iStack_30 = 0x10;
  puVar2 = (undefined4 *)(in_EAX + 0x500);
  (**(code **)*unaff_EDI)(puVar2);
  (**(code **)*unaff_EDI)(in_EAX + 0x510,4);
  iVar3 = 4;
  do {
    (**(code **)*unaff_EDI)(&iStack_30,4);
    if (iStack_30 == -1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x44 + iStack_30 * 4);
    }
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)*unaff_EDI)(in_EAX + 0x620,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x624,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x10,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x14,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4e,2);
  (**(code **)*unaff_EDI)(in_EAX + 0x18,0xe);
  (**(code **)*unaff_EDI)(in_EAX + 0x26,0x12);
  (**(code **)*unaff_EDI)(in_EAX + 0x38,0x12);
  (**(code **)*unaff_EDI)(in_EAX + 0x4a,2);
  (**(code **)*unaff_EDI)(in_EAX + 0x4c,2);
  (**(code **)*unaff_EDI)(in_EAX + 0x50,0x212);
  (**(code **)*unaff_EDI)(in_EAX + 0x262,0x212);
  (**(code **)*unaff_EDI)(in_EAX + 0x474,0x35);
  (**(code **)*unaff_EDI)(in_EAX + 0x4a9,0x35);
  (**(code **)*unaff_EDI)();
  (**(code **)*unaff_EDI)(in_EAX + 8,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4e8,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4ec,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4f0,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4f4,4);
  iVar3 = in_EAX + 0x4f8;
  (**(code **)*unaff_EDI)(iVar3,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x4fc,4);
  (**(code **)*unaff_EDI)(in_EAX + 0x628,4);
  FUN_00489bf0(unaff_EDI);
  thunk_FUN_01062890();
  FUN_00489bf0(unaff_EDI);
  FUN_00489890();
  if (iVar3 != 0) {
    FUN_0059ade0();
  }
  return;
}

