// FUN_00409b40 at 00409b40

undefined4 FUN_00409b40(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI != (undefined4 *)0x0) {
    (**(code **)*unaff_ESI)();
    (**(code **)*unaff_ESI)(in_EAX + 4,4);
    (**(code **)*unaff_ESI)(in_EAX + 8,4);
    (**(code **)*unaff_ESI)(in_EAX + 0xc,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x10,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x14,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x18,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x1c,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x20,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x24,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x2c,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x28,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x30,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x34,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x38,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x3c,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x40,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x44,4);
    iVar1 = in_EAX + 0x78;
    iVar2 = 4;
    do {
      (**(code **)*unaff_ESI)(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)*unaff_ESI)(in_EAX + 0x88,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x8c,4);
    *(undefined4 *)(in_EAX + 0x90) = 0;
    *(undefined4 *)(in_EAX + 0x94) = 0;
    *(undefined4 *)(in_EAX + 0x98) = 0;
    *(undefined4 *)(in_EAX + 0x9c) = 0;
    (**(code **)*unaff_ESI)((undefined4 *)(in_EAX + 0x90),0xf);
    if (DAT_0075ef90 != DAT_0075ef94) {
      *DAT_0075ef90 = 0;
      DAT_0075ef94 = DAT_0075ef90;
    }
    FUN_0040abc0();
    if (DAT_0075f020 != DAT_0075f024) {
      *DAT_0075f020 = 0;
      DAT_0075f024 = DAT_0075f020;
    }
    FUN_0040abc0();
    (**(code **)*unaff_ESI)(in_EAX + 0xe4,0x3e);
    (**(code **)*unaff_ESI)(in_EAX + 0x122,0x66);
    (**(code **)*unaff_ESI)(in_EAX + 0x188,0x3e);
    (**(code **)*unaff_ESI)(in_EAX + 0x208,0x10);
    (**(code **)*unaff_ESI)(in_EAX + 0x218,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x21c,0x38);
    (**(code **)*unaff_ESI)(in_EAX + 0x254,0x14);
    (**(code **)*unaff_ESI)(in_EAX + 0x268,0x48);
    (**(code **)*unaff_ESI)(in_EAX + 0x2b0,0x24);
    (**(code **)*unaff_ESI)(in_EAX + 0x60,8);
    (**(code **)*unaff_ESI)(in_EAX + 0x58,8);
    (**(code **)*unaff_ESI)(in_EAX + 0x50,8);
    (**(code **)*unaff_ESI)(in_EAX + 0x68,8);
    (**(code **)*unaff_ESI)(in_EAX + 0x70,8);
    (**(code **)*unaff_ESI)(in_EAX + 0xa0,0x44);
    (**(code **)*unaff_ESI)(in_EAX + 0x4c,4);
    (**(code **)*unaff_ESI)(in_EAX + 0x2d4,0x40);
    (**(code **)*unaff_ESI)(in_EAX + 0x314,0x40);
    return 1;
  }
  return 0;
}

