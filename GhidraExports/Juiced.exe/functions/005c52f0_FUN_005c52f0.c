// FUN_005c52f0 at 005c52f0

undefined4 * FUN_005c52f0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 unaff_EDI;
  
  puVar1 = (undefined4 *)(**(code **)(in_EAX + 0x20))(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(in_EAX + 0x20))(0x5a0);
    puVar1[9] = iVar2;
    if (iVar2 == 0) {
      (**(code **)(in_EAX + 0x24))();
      return (undefined4 *)0x0;
    }
    iVar2 = (**(code **)(in_EAX + 0x20))();
    puVar1[10] = iVar2;
    if (iVar2 != 0) {
      puVar1[0xb] = iVar2 + unaff_EBX;
      puVar1[0xe] = unaff_EDI;
      *puVar1 = 0;
      FUN_005c5290();
      return puVar1;
    }
    (**(code **)(in_EAX + 0x24))();
    (**(code **)(in_EAX + 0x24))();
  }
  return (undefined4 *)0x0;
}

