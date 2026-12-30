// FUN_0057cf30 at 0057cf30

void __fastcall FUN_0057cf30(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *in_EAX;
  undefined4 *unaff_EBX;
  undefined2 *unaff_ESI;
  
  if (4 < param_2) {
    bVar1 = *in_EAX;
    *unaff_EBX = *(undefined4 *)(in_EAX + 1);
    if ((bVar1 & 0x10) == 0) {
      *unaff_ESI = *(undefined2 *)(param_3 + 0x4a0);
    }
    else if (1 < param_2 + -5) {
      *unaff_ESI = *(undefined2 *)(in_EAX + 5);
      return;
    }
  }
  return;
}

