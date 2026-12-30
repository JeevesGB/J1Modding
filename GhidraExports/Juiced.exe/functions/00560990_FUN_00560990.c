// FUN_00560990 at 00560990

undefined4 FUN_00560990(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  
  if (*(int *)(in_EAX + 0x474) - *(int *)(in_EAX + 0x470) >> 2 != 0) {
    uVar1 = 0;
    puVar2 = *(undefined4 **)(in_EAX + 0x470);
    do {
      if (*(int *)*puVar2 == unaff_EDI) {
        return (*(undefined4 **)(in_EAX + 0x470))[uVar1];
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x474) - *(int *)(in_EAX + 0x470) >> 2));
  }
  return 0;
}

