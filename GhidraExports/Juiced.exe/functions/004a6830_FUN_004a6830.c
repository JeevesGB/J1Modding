// FUN_004a6830 at 004a6830

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004a6830(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_2[1];
  iVar2 = *param_2;
  FUN_0059c000(&DAT_006ee9c4,iVar2 + 1);
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_0040abc0();
  iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  if (iVar3 == 3) {
    uVar4 = DAT_0075f270;
    if (iVar2 != 0) goto LAB_004a690a;
  }
  else {
    iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        FUN_0040abc0();
      }
      goto LAB_004a690a;
    }
    iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar3 == 4) {
      FUN_0040abc0();
      goto LAB_004a690a;
    }
    if ((iVar2 < 10) || (uVar4 = DAT_0075f270, 0xd < iVar2)) {
      uVar4 = (&DAT_0075f270)[((iVar2 + 1) % 10) * 4];
    }
  }
  FUN_00429880(uVar4);
LAB_004a690a:
  FUN_0040abc0();
  FUN_00429880((&DAT_0075f0d0)[(iVar1 % 0xc) * 4]);
  return;
}

