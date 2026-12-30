// FUN_0040ad0a at 0040ad0a

void __fastcall FUN_0040ad0a(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0xc + param_2) = &PTR_LAB_006f6724;
  if (*(int *)(unaff_ESI + -4) != 0) {
    FUN_0050fb30(in_EAX);
    puVar1 = *(undefined4 **)(unaff_ESI + -4);
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(unaff_ESI + -4) = 0;
  }
  if (*(int *)(unaff_ESI + -8) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(unaff_ESI + -8) = 0;
  }
  return;
}

