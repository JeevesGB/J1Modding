// FUN_00528ca0 at 00528ca0

void __thiscall FUN_00528ca0(undefined4 param_1,int param_2)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_006f747c;
    unaff_ESI[8] = &PTR_LAB_006f66f4;
    unaff_ESI[9] = 1;
  }
  FUN_00523790(param_1,in_EAX,0);
  *unaff_ESI = &PTR_LAB_006f81bc;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f81b8;
  unaff_ESI[7] = 0;
  if (unaff_EDI != 0) {
    iVar1 = FUN_00519600("Material_line");
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x1c) == 0)) ||
       (*(int *)(*(int *)(iVar1 + 0x1c) + 0x18) == 0)) {
      iVar1 = 0;
    }
    unaff_ESI[7] = iVar1;
  }
  return;
}

