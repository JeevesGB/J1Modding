// FUN_004bb581 at 004bb581

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004bb581(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  float in_stack_00000014;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x34) + 0x10) + 0x1c);
  if ((*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) & 0xfffffffcU) == 0) {
    iVar1 = FUN_004a5050();
    iVar1 = (int)((ulonglong)((longlong)iVar1 * -0x51eb851f) >> 0x20);
    _DAT_0079d810 = ((iVar1 >> 5) - (iVar1 >> 0x1f)) * 0x14;
  }
  in_stack_00000014 = (float)_DAT_0079d810 + in_stack_00000014;
  if ((unaff_EBX != 0) && (0.0 < in_stack_00000014)) {
    in_stack_00000014 = in_stack_00000014 * 0.5;
  }
  iVar1 = unaff_EBP[0x1c];
  if (iVar1 < 0x2bd) {
    if (400 < iVar1) {
      in_stack_00000014 = in_stack_00000014 * 0.8;
    }
  }
  else {
    in_stack_00000014 = in_stack_00000014 * 0.6;
  }
  if (*unaff_EBP != 1) {
    if (0x15d < iVar1) {
      in_stack_00000014 = 0.0;
      goto LAB_004bb63b;
    }
    if (in_stack_00000014 < 0.0) {
      in_stack_00000014 = in_stack_00000014 * 0.8;
    }
  }
  if (unaff_ESI != 0) {
    unaff_EBP[0xf] = (int)(in_stack_00000014 * (float)unaff_EBP[5] + (float)unaff_EBP[0xf]);
  }
LAB_004bb63b:
  return (int)ROUND(in_stack_00000014 * (float)unaff_EBP[5]);
}

