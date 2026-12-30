// FUN_00426e80 at 00426e80

undefined4 FUN_00426e80(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_EAX;
  
  in_EAX[0x208] = 0;
  in_EAX[4] = 0;
  in_EAX[6] = 0;
  in_EAX[2] = 1;
  in_EAX[7] = 0;
  in_EAX[0x20a] = 0;
  in_EAX[0x1c] = 0;
  in_EAX[0x1f] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[10] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0x14] = 0;
  (**(code **)(*in_EAX + 0x20))();
  FUN_00426850();
  iVar2 = SUB_0075dc74;
  puVar1 = *(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0x1c);
  *puVar1 = 0;
  puVar1[1] = 0;
  in_EAX[0x32d] = 0;
  in_EAX[0x32e] = 0;
  in_EAX[0x32f] = 0;
  in_EAX[0x330] = 0;
  in_EAX[0x331] = 0;
  in_EAX[0x332] = 0;
  if (*(int *)(*(int *)(iVar2 + 0x6c) + 4) == 4) {
    DAT_0079d2b6 = DAT_0079d2b6 | 8;
    in_EAX[0xb] = 0x3e0f5c29;
    return 1;
  }
  DAT_0079d2b6 = DAT_0079d2b6 | 8;
  in_EAX[0xb] = 0x3e800000;
  return 1;
}

