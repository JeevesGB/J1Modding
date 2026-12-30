// FUN_00511be0 at 00511be0

void FUN_00511be0(void)

{
  int *piVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  piVar1 = (int *)in_EAX[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_EAX[2] = 0;
  }
  piVar1 = (int *)in_EAX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_EAX[1] = 0;
  }
  piVar1 = (int *)*in_EAX;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *in_EAX = 0;
  }
  (**(code **)(*unaff_EDI + 4))();
  *in_EAX = (int)unaff_EDI;
  in_EAX[3] = 0x15;
  (**(code **)(*unaff_EDI + 0x70))();
  (**(code **)(*(int *)*in_EAX + 0x1a8))((int *)*in_EAX,&DAT_0071831c,in_EAX + 2);
  return;
}

