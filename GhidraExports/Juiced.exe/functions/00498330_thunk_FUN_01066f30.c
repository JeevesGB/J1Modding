// thunk_FUN_01066f30 at 00498330

void thunk_FUN_01066f30(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar2 = SUB_0075dc74;
  puVar1 = unaff_ESI + 2;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  *puVar1 = 0;
  unaff_ESI[3] = 0;
  FUN_004f96d0(*(undefined4 *)(iVar2 + 0xc),"cartextures");
  FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"carmesh",puVar1);
  FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"carmodels",unaff_ESI + 1);
  FUN_004f96d0(*puVar1,&DAT_006edbb8,unaff_ESI + 3);
  return;
}

