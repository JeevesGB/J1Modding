// FUN_004e9ce9 at 004e9ce9

void FUN_004e9ce9(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_004ea3f0(unaff_ESI);
    puVar2 = DAT_0075df6c;
    puVar3 = DAT_0075df6c;
    if (DAT_0075df6c != unaff_ESI) {
      DAT_0075df6c[1] = DAT_0075df6c[1] + -1;
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || (puVar3 = unaff_ESI, (uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)();
          puVar3 = unaff_ESI;
        }
        else {
          (**(code **)*puVar2)(1);
          puVar3 = unaff_ESI;
        }
      }
    }
    DAT_0075df6c = puVar3;
    FUN_00597920();
    puVar2 = DAT_0075e024;
    if (DAT_0075e024 != unaff_ESI) {
      DAT_0075e024[3] = unaff_ESI;
      puVar2[4] = unaff_ESI;
      puVar2[5] = unaff_ESI;
      puVar2[6] = unaff_ESI;
    }
  }
  return;
}

