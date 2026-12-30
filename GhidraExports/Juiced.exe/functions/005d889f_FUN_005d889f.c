// FUN_005d889f at 005d889f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_005d889f(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  int iVar3;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = in_EAX;
  ___dtold(unaff_EBP + -0x10,unaff_EBP + 8);
  iVar3 = _I10_OUTPUT(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + -0xc),
                      *(undefined2 *)(unaff_EBP + -8),0x11,0,unaff_EBP + -0x2c);
  piVar1 = *(int **)(unaff_EBP + 0x10);
  iVar2 = *(int *)(unaff_EBP + 0x14);
  piVar1[2] = iVar3;
  *piVar1 = (int)*(char *)(unaff_EBP + -0x2a);
  piVar1[1] = (int)*(short *)(unaff_EBP + -0x2c);
  FUN_005d2cb0(iVar2,unaff_EBP + -0x28);
  piVar1[3] = iVar2;
  return piVar1;
}

