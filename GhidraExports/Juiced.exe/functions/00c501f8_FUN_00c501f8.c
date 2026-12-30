// FUN_00c501f8 at 00c501f8

undefined8 FUN_00c501f8(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  undefined1 *puVar3;
  
  DAT_00f1436c = 0x400;
  puVar3 = &DAT_00f14b89;
  iVar1 = FUN_00c61620(DAT_00f12752,param_1,0,&DAT_00f16389,&DAT_00f14b89,&DAT_00f1436c);
  if ((iVar1 == 0) && (param_2 != -1)) {
    *(undefined1 **)(param_2 + unaff_ESI) = unaff_EDI;
    puVar2 = &DAT_00f14b89;
    for (iVar1 = DAT_00f1436c + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
    FUN_00c4eeaf();
  }
  return CONCAT44(param_1,puVar3);
}

