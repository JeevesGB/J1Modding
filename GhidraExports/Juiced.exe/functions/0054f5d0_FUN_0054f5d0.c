// FUN_0054f5d0 at 0054f5d0

void __fastcall FUN_0054f5d0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  if (param_1 != unaff_EDI) {
    puVar2 = in_EAX + 6;
    puVar1 = param_1 + 6;
    do {
      if (in_EAX != (undefined4 *)0x0) {
        *in_EAX = *param_1;
        puVar2[-5] = puVar1[-5];
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      in_EAX = in_EAX + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != unaff_EDI);
  }
  return;
}

