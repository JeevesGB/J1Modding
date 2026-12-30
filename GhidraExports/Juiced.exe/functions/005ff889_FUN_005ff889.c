// FUN_005ff889 at 005ff889

int FUN_005ff889(void)

{
  uint uVar1;
  undefined4 in_EAX;
  HMODULE pHVar2;
  uint uVar3;
  int iVar4;
  HMODULE unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  unaff_ESI[0x1f] = in_EAX;
  pHVar2 = (HMODULE)FUN_004eea60();
  if (pHVar2 == unaff_EBX) {
    pHVar2 = (HMODULE)0x0;
  }
  else {
    pHVar2 = (HMODULE)FUN_005fdf5b();
  }
  unaff_ESI[0x1e] = pHVar2;
  if (pHVar2 == unaff_EBX) {
    return -0x7ff8fff2;
  }
  iVar4 = unaff_ESI[0xe];
  if ((iVar4 < (int)unaff_EBX) || (5 < iVar4)) {
    if ((9 < iVar4) && (iVar4 < 0xf)) {
      uVar3 = *(byte *)((int)unaff_ESI + 0x19) | 0x7fff00;
      goto LAB_005ff8ca;
    }
    FUN_005fb3c6(*unaff_ESI,unaff_ESI + 4,0x7d1);
  }
  else {
    uVar3 = *(byte *)((int)unaff_ESI + 0x19) | 0x7ffe00;
LAB_005ff8ca:
    unaff_ESI[6] = uVar3 << 8 | unaff_ESI[6] & 0xff;
  }
  if (((*(byte *)(unaff_ESI + 0xf) & 2) == 0) &&
     (((pHVar2 = GetModuleHandleA("d3d9.dll"), pHVar2 != unaff_EBX ||
       (pHVar2 = LoadLibraryA("d3d9.dll"), pHVar2 != unaff_EBX)) &&
      (pHVar2 = (HMODULE)GetProcAddress(pHVar2,"Direct3DShaderValidatorCreate9"),
      pHVar2 != unaff_EBX)))) {
    pHVar2 = (HMODULE)(*(code *)pHVar2)();
    unaff_ESI[2] = pHVar2;
    if ((pHVar2 == unaff_EBX) ||
       (iVar4 = (**(code **)(pHVar2->unused + 0xc))(pHVar2,FUN_005fc458), (int)unaff_EBX <= iVar4))
    goto LAB_005ff95b;
  }
  else {
LAB_005ff95b:
    iVar4 = FUN_005fd048();
    if (((int)unaff_EBX <= iVar4) && (iVar4 = FUN_005fcf62(), (int)unaff_EBX <= iVar4)) {
      if ((HMODULE)unaff_ESI[0x13] == unaff_EBX) {
        iVar4 = FUN_005fefd7();
        if (iVar4 != 0) {
          unaff_ESI[0x13] = 1;
        }
        if ((HMODULE)unaff_ESI[0x13] == unaff_EBX) {
          if ((HMODULE)unaff_ESI[0x1b] != unaff_EBX) {
            FUN_005f76e8(unaff_EBP + 0xc);
            uVar3 = unaff_ESI[0x1b];
            uVar1 = *(uint *)(unaff_EBP + 0xc);
            if ((uVar3 < uVar1) && (uVar1 < unaff_ESI[0x1c] + uVar3)) {
              unaff_ESI[0x1c] = uVar1 - uVar3;
            }
          }
          if ((((((HMODULE)unaff_ESI[0x1e] == unaff_EBX) ||
                (iVar4 = FUN_005fd8b4(), (int)unaff_EBX <= iVar4)) &&
               (((*(byte *)(unaff_ESI + 0xf) & 1) == 0 ||
                (iVar4 = FUN_005fdb4c(), (int)unaff_EBX <= iVar4)))) &&
              ((iVar4 = FUN_005fd048(), (int)unaff_EBX <= iVar4 &&
               (iVar4 = FUN_005fcf62(), (int)unaff_EBX <= iVar4)))) &&
             (((HMODULE)unaff_ESI[2] == unaff_EBX ||
              (iVar4 = (**(code **)(((HMODULE)unaff_ESI[2])->unused + 0x14))(),
              (int)unaff_EBX <= iVar4)))) {
            iVar4 = FUN_005fae89();
            if (iVar4 != 0) goto LAB_005ff6c4;
            iVar4 = FUN_005fde72();
            if ((int)unaff_EBX <= iVar4) {
              iVar4 = 0;
              goto LAB_005ffa55;
            }
          }
          goto LAB_005ffa4a;
        }
      }
LAB_005ff6c4:
      iVar4 = -0x7789f4a7;
    }
  }
LAB_005ffa4a:
  unaff_ESI[0x13] = 1;
LAB_005ffa55:
  if ((HMODULE)unaff_ESI[2] != unaff_EBX) {
    (**(code **)(((HMODULE)unaff_ESI[2])->unused + 8))();
    unaff_ESI[2] = unaff_EBX;
  }
  FUN_005fab8e();
  return iVar4;
}

