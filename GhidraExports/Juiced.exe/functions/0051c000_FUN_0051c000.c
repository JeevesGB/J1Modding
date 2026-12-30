// FUN_0051c000 at 0051c000

undefined4 * __thiscall FUN_0051c000(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  undefined4 *unaff_EBP;
  undefined4 *puVar5;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_2 + 2;
  param_2[1] = 0xffffffff;
  *param_2 = &PTR_FUN_006f73dc;
  *piVar1 = 0;
  param_2[3] = param_3;
  if (param_1 != (undefined4 *)0x0) {
    FUN_005a1510();
    iVar3 = *piVar1;
    piVar2 = (int *)(iVar3 + 0xc);
    *piVar2 = *piVar2 + 1;
    puVar5 = *(undefined4 **)(iVar3 + 4);
    for (uVar4 = in_EAX >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = in_EAX & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + -1;
    *unaff_retaddr = 0xfd3dcafe;
    return unaff_EBP;
  }
  *piVar1 = 0;
  *param_3 = 0xfd3dcafe;
  return param_2;
}

