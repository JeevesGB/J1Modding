// FUN_005ba0f0 at 005ba0f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba0f0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int unaff_EDI;
  char acStack_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar5 = (char *)(**(code **)(*param_1 + 0x20))();
  pcVar7 = acStack_104;
  do {
    cVar3 = *pcVar5;
    *pcVar7 = cVar3;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar3 != '\0');
  iVar6 = (**(code **)(*param_1 + 0x10))();
  if (iVar6 != 0) {
    iVar6 = (**(code **)(*param_1 + 0x10))();
    if (iVar6 != 3) goto LAB_005ba144;
  }
  iVar6 = (**(code **)(*param_1 + 0x38))();
  *(int *)(unaff_EDI + 8) = *(int *)(unaff_EDI + 8) - iVar6;
LAB_005ba144:
  iVar6 = *(int *)(param_1[1] + 4);
  piVar1 = (int *)(iVar6 + 8 + (int)param_1);
  *piVar1 = *piVar1 + -1;
  uVar4 = *(uint *)(iVar6 + 8 + (int)param_1);
  puVar2 = (undefined4 *)(iVar6 + 4 + (int)param_1);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_005bb310();
  _DAT_0075e860 = _DAT_0075e860 + -1;
  return;
}

