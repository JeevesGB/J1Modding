// FUN_004b0380 at 004b0380

undefined4 FUN_004b0380(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  undefined1 local_10 [16];
  
  FUN_00407b20();
  iVar1 = *unaff_EDI;
  uVar2 = 0;
  if (unaff_EDI[1] - iVar1 >> 2 != 0) {
    do {
      iVar1 = (**(code **)**(undefined4 **)(*(int *)(iVar1 + uVar2 * 4) + 8))(local_10);
      if (iVar1 != 0) {
        return *(undefined4 *)(*unaff_EDI + uVar2 * 4);
      }
      iVar1 = *unaff_EDI;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(unaff_EDI[1] - iVar1 >> 2));
  }
  return 0;
}

