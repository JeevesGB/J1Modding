// FUN_00610ed6 at 00610ed6

undefined4 FUN_00610ed6(uint param_1)

{
  char *in_EAX;
  undefined4 uVar1;
  int unaff_EBX;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = 0;
  bVar4 = param_1 == 0;
  if (param_1 != 0) {
    iVar2 = unaff_EBX - (int)in_EAX;
    do {
      if (in_EAX[iVar2] < *in_EAX) {
        return 0xffffffff;
      }
      if (*in_EAX < in_EAX[iVar2]) goto LAB_00610f05;
      uVar3 = uVar3 + 1;
      in_EAX = in_EAX + 1;
    } while (uVar3 < param_1);
    bVar4 = uVar3 == param_1;
  }
  if ((bVar4) && (*(char *)(uVar3 + unaff_EBX) != '\0')) {
LAB_00610f05:
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

