// FUN_0050a986 at 0050a986

void __fastcall FUN_0050a986(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  int iVar2;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + 8) = 0;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  uVar1 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x10) = in_EAX;
  *(undefined4 *)(unaff_ESI + 4) = uVar1;
  do {
    iVar2 = (**(code **)(*unaff_EDI + 0x6c))();
  } while (iVar2 != 0);
  return;
}

