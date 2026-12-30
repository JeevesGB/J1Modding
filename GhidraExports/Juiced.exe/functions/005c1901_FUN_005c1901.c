// FUN_005c1901 at 005c1901

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_005c1901(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *puVar5;
  
  FUN_005c28b0(unaff_EBX,param_2);
  uVar1 = (**(code **)(*unaff_EBX + 8))();
  unaff_EBP[0x23] = uVar1;
  uVar2 = (**(code **)(*unaff_EBX + 0x10))();
  puVar3 = (undefined4 *)(**(code **)(*unaff_EBX + 4))();
  puVar5 = unaff_EBP + 2;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  uVar1 = (**(code **)(*unaff_EBX + 0xc))();
  *unaff_EBP = uVar1;
  uVar1 = (**(code **)(*unaff_EBX + 0x10))();
  unaff_EBP[1] = uVar1;
  unaff_EBP[0x24] = unaff_EBX;
  unaff_EBP[0x22] = 0xffffffff;
  return;
}

