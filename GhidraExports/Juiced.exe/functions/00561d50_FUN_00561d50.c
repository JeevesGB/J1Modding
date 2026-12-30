// FUN_00561d50 at 00561d50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00561d50(undefined4 param_1,u_short param_2)

{
  int *piVar1;
  uint uVar2;
  u_short uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  bool bVar6;
  undefined4 local_14;
  
  if (*(int *)(unaff_EBX + 0x50) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(unaff_EBX + 0x50) * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  iVar4 = FUN_00597680();
  *(int *)(unaff_EBX + 0x50) = iVar4;
  iVar4 = DAT_0079d29c + iVar4 * 0x18;
  uVar3 = htons(param_2);
  local_14 = CONCAT22(uVar3,2);
  *(undefined4 *)(iVar4 + 4) = local_14;
  *(undefined4 *)(iVar4 + 8) = param_1;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  piVar1 = DAT_0075e1c4;
  bVar6 = DAT_0075e1c4 != (int *)0x0;
  *(undefined4 *)(iVar4 + 0x14) = 1;
  if ((bVar6) && (piVar1[1] = piVar1[1] + 1, piVar1 != (int *)0x0)) {
    if (piVar1[6] - piVar1[5] >> 2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)piVar1[5]);
      uVar5 = *(undefined4 *)piVar1[5];
    }
    (**(code **)(*piVar1 + 0x44))(uVar5,*(undefined4 *)(unaff_EBX + 0x50));
    piVar1[1] = piVar1[1] + -1;
    uVar2 = piVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*piVar1)(0);
        *(undefined4 *)(unaff_EBX + 8) = 1;
        return;
      }
      (**(code **)*piVar1)(1);
    }
  }
  *(undefined4 *)(unaff_EBX + 8) = 1;
  return;
}

