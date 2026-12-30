// FUN_0056c190 at 0056c190

u_long FUN_0056c190(void)

{
  u_long netlong;
  int iVar1;
  int *piVar2;
  u_long uVar3;
  uint uVar4;
  uint uVar5;
  u_long uVar6;
  int iVar7;
  
  uVar6 = 0;
  iVar1 = FUN_0056e1f0();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = *(int **)(iVar1 + 0xc);
  if (*piVar2 != 0) {
    iVar7 = 0;
    do {
      netlong = **(u_long **)(iVar7 + (int)piVar2);
      uVar3 = htonl(0x7f000001);
      if (netlong != uVar3) {
        uVar6 = ntohl(netlong);
        uVar4 = uVar6 >> 0x18;
        uVar5 = uVar6 >> 0x10 & 0xff;
        if (uVar4 == 10) {
          return netlong;
        }
        uVar6 = netlong;
        if (uVar4 == 0xac) {
          if ((0xf < uVar5) && (uVar5 < 0x20)) {
            return netlong;
          }
        }
        else if ((uVar4 == 0xc0) && (uVar5 == 0xa8)) {
          return netlong;
        }
      }
      piVar2 = *(int **)(iVar1 + 0xc);
      iVar7 = iVar7 + 4;
    } while (*(int *)(iVar7 + (int)piVar2) != 0);
  }
  return uVar6;
}

