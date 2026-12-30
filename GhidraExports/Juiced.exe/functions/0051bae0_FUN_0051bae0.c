// FUN_0051bae0 at 0051bae0

uint FUN_0051bae0(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = FUN_005cbe06("driverproduct");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x426);
  }
  iVar1 = FUN_005cbe06("driverversion");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x424);
  }
  iVar1 = FUN_005cbe06("driversubversion");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x422);
  }
  iVar1 = FUN_005cbe06("driverbuild");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x420);
  }
  iVar1 = FUN_005cbe06("vendorid");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x428);
  }
  iVar1 = FUN_005cbe06("subsysid");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x430);
  }
  iVar1 = FUN_005cbe06("revision");
  if (iVar1 == 0) {
    return (uint)*(ushort *)(unaff_EDI + 0x434);
  }
  iVar1 = FUN_005cbe06("intel");
  if (iVar1 == 0) {
    return 0x8086;
  }
  iVar1 = FUN_005cbe06(&DAT_006f72fc);
  if (iVar1 == 0) {
    return 0x1002;
  }
  iVar1 = FUN_005cbe06("matrox");
  if (iVar1 == 0) {
    return 0x102b;
  }
  iVar1 = FUN_005cbe06("nvidia");
  if (iVar1 != 0) {
    iVar1 = FUN_005cbe06("3dlabs");
    if (iVar1 == 0) {
      return 0x3d3d;
    }
    iVar1 = FUN_005cbe06("canopus");
    if (iVar1 != 0) {
      iVar1 = FUN_005cbe06(&DAT_006f72d4);
      if (iVar1 != 0) {
        iVar1 = FUN_005cbe06(&DAT_006f72cc);
        if (iVar1 != 0) {
          iVar1 = FUN_005cbe06(&DAT_006f72c8);
          return (-(uint)(iVar1 != 0) & 0xffffaccd) + 0x5333;
        }
      }
    }
  }
  return 0x10de;
}

