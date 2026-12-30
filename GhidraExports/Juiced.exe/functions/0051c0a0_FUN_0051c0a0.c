// FUN_0051c0a0 at 0051c0a0

void FUN_0051c0a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = unaff_ESI + 2;
  unaff_ESI[1] = 0xffffffff;
  *unaff_ESI = &PTR_FUN_006f73dc;
  *piVar1 = 0;
  unaff_ESI[3] = 0;
  FUN_005a1510(param_2,piVar1);
  iVar3 = *piVar1;
  unaff_ESI[3] = param_3;
  piVar2 = (int *)(iVar3 + 0xc);
  *piVar2 = *piVar2 + 1;
  (**(code **)*unaff_EBX)(*(undefined4 *)(iVar3 + 4),unaff_retaddr);
  *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + -1;
  *param_3 = 0xfd3dcafe;
  return;
}

