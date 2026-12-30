// FUN_005122f0 at 005122f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005122f0(float *param_1,float param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *unaff_EDI;
  undefined2 local_604 [256];
  undefined2 auStack_404 [256];
  undefined2 auStack_204 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((DAT_0079d638 != 0) && (param_2 != *param_1)) {
    *param_1 = param_2;
    iVar2 = 0;
    do {
      FUN_006b1240();
      uVar1 = FUN_005c9ea0();
      local_604[iVar2] = uVar1;
      auStack_404[iVar2] = uVar1;
      auStack_204[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    (**(code **)(*unaff_EDI + 0x54))();
  }
  return;
}

