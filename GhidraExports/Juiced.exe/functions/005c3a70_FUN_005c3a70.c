// FUN_005c3a70 at 005c3a70

void __fastcall FUN_005c3a70(int *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *unaff_EDI;
  
  FUN_005c3d50(unaff_EDI);
  *unaff_EDI = &PTR_FUN_006fe200;
  iVar1 = (**(code **)(*param_1 + 0xb4))();
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x78))(*in_EAX);
    unaff_EDI[6] = in_EAX[0x24];
    (**(code **)(*param_1 + 0x28))();
    return;
  }
  unaff_EDI[6] = (float)(int)in_EAX[0x24];
  (**(code **)(*param_1 + 0x28))();
  return;
}

