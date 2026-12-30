// FUN_0054e500 at 0054e500

void FUN_0054e500(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 uVar1;
  
  uVar1 = 0x20;
  unaff_ESI[1] = 1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  *unaff_ESI = &PTR_FUN_006f9034;
  (**(code **)*unaff_EDI)(unaff_ESI + 2,0x20);
  FUN_00559030(unaff_EDI,uVar1,unaff_retaddr,param_1,&param_1);
  unaff_ESI[0xe] = param_1;
  FUN_0054e3a0(unaff_ESI);
  return;
}

