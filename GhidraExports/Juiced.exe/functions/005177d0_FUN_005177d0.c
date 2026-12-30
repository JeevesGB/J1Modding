// FUN_005177d0 at 005177d0

uint FUN_005177d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = unaff_EBX[1];
  local_8 = *unaff_EBX;
  local_10 = *unaff_EDI;
  local_4 = unaff_EDI[1];
  uVar1 = FUN_005173f0(param_1,unaff_EBX,&local_10,param_2);
  uVar2 = FUN_005173f0(param_1,&local_10,unaff_EDI,param_2);
  uVar3 = FUN_005173f0(param_1,unaff_EDI,&local_8,param_2);
  uVar4 = FUN_005173f0(param_1,&local_8,unaff_EBX,param_2);
  return uVar4 | uVar1 | 1 | uVar2 | uVar3;
}

