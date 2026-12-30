// FUN_00540100 at 00540100

void __fastcall FUN_00540100(undefined4 *param_1)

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
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
        puVar2[8] = puVar1[8];
        puVar2[9] = puVar1[9];
      }
      param_1 = param_1 + 0x10;
      puVar1 = puVar1 + 0x10;
      in_EAX = in_EAX + 0x10;
      puVar2 = puVar2 + 0x10;
    } while (param_1 != unaff_EDI);
  }
  return;
}

