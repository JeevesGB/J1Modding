// FUN_004eb9f0 at 004eb9f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb9f0(undefined4 param_1)

{
  float unaff_ESI;
  
  (**(code **)(*DAT_0075df6c + 0x38))(param_1);
  if (DAT_0075df70 == 0xc) {
    _DAT_0075dff4 = _DAT_0075dff4 + unaff_ESI;
    FUN_004eae20(unaff_ESI);
    FUN_004eb040(unaff_ESI);
    FUN_004eb4c0(unaff_ESI);
  }
  else {
    FUN_004eb120(unaff_ESI);
  }
  FUN_004eb1e0(unaff_ESI);
  FUN_004eb310(param_1);
  if ((DAT_0075df6c != (int *)0x0) && (DAT_0075df6c[3] != 0)) {
    FUN_004eb780(unaff_ESI);
    return;
  }
  FUN_004eb910(unaff_ESI);
  return;
}

