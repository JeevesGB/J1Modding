// FUN_00512500 at 00512500

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00512500(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EBX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int aiStack_2c [10];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  uVar3 = 0;
  DAT_0075e0e4 = 0;
  iVar1 = (**(code **)(*unaff_EBX + 0x10))();
  if (iVar1 != 0) {
    do {
      (**(code **)(*unaff_EBX + 0x14))();
      iVar1 = 4;
      bVar6 = true;
      piVar4 = aiStack_2c;
      piVar5 = &DAT_0075caa8;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        DAT_0075e0e4 = uVar3;
      }
      uVar3 = uVar3 + 1;
      uVar2 = (**(code **)(*unaff_EBX + 0x10))();
    } while (uVar3 < uVar2);
  }
  return;
}

