// FUN_00520760 at 00520760

void FUN_00520760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(*unaff_ESI + 0x44))(local_4);
  if (unaff_EDI != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    DAT_0075e148 = unaff_EDI;
    (**(code **)(*unaff_EDI + 0xc))();
  }
  iVar3 = *(int *)(unaff_EDI[1] + 4);
  piVar1 = (int *)(iVar3 + 8 + (int)unaff_EDI);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar3 + 4 + (int)unaff_EDI);
  uVar4 = puVar2[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_005203e0(unaff_retaddr,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,0x3f800000,0,
               0x3f800000);
  return;
}

