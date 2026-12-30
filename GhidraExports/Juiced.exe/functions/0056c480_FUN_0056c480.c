// FUN_0056c480 at 0056c480

undefined4 FUN_0056c480(void)

{
  undefined *puVar1;
  ulong uVar2;
  hostent *phVar3;
  
  puVar1 = PTR_s_natneg1_gamespy_com_0071a1b8;
  uVar2 = DAT_0075e4ac;
  if ((DAT_0075e4ac == 0) &&
     (uVar2 = inet_addr(PTR_s_natneg1_gamespy_com_0071a1b8), uVar2 == 0xffffffff)) {
    phVar3 = gethostbyname(puVar1);
    uVar2 = 0;
    if (phVar3 != (hostent *)0x0) {
      uVar2 = *(ulong *)*phVar3->h_addr_list;
    }
  }
  DAT_0075e4ac = uVar2;
  puVar1 = PTR_s_natneg2_gamespy_com_0071a1bc;
  uVar2 = DAT_0075e4b0;
  if ((DAT_0075e4b0 == 0) &&
     (uVar2 = inet_addr(PTR_s_natneg2_gamespy_com_0071a1bc), uVar2 == 0xffffffff)) {
    phVar3 = gethostbyname(puVar1);
    uVar2 = 0;
    if (phVar3 != (hostent *)0x0) {
      uVar2 = *(ulong *)*phVar3->h_addr_list;
    }
  }
  DAT_0075e4b0 = uVar2;
  if ((DAT_0075e4ac != 0) && (DAT_0075e4b0 != 0)) {
    return 1;
  }
  return 0;
}

