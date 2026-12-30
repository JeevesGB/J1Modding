// FUN_005b8b28 at 005b8b28

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005b8b28(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  
  uStack00000034 = 0xcf95c8f;
  uStack00000040 = 0xdf2218cc;
  uStack00000038 = 0x4849a3cc;
  uStack00000008 = 0x38a71da8;
  uStack0000003c = 0x2e83b6b0;
  uStack00000048 = 0;
  uStack00000044 = 0xffffd8f0;
  uStack0000004c = 0;
  uStack00000004 = 0x436bf1ac;
  uStack0000000c = 0x695404e7;
  if (DAT_0075e830 == (int *)0x0) {
LAB_005b8bbb:
    in_stack_00000014 = 0;
    in_stack_00000018 = 0;
    in_stack_0000001c = 0;
    in_stack_00000020 = 0;
    uStack00000004 = 0x436bf1ac;
    uStack00000008 = 0x38a71da8;
    uStack0000000c = 0x695404e7;
    if (DAT_0075e834 != 0) {
      (**(code **)(*DAT_0075e830 + 0xc))
                (DAT_0075e830,&stack0x00000000,0x10002,0,0,&stack0x00000014,0x10,&stack0x00000010);
    }
    iVar1 = 4;
    bVar4 = true;
    piVar2 = &stack0x00000014;
    piVar3 = &DAT_006cb7f8;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *piVar2 == *piVar3;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      uStack00000004 = 0x436bf1ac;
      in_stack_00000010 = 0;
      uStack00000008 = 0x38a71da8;
      uStack0000000c = 0x695404e7;
      if (DAT_0075e830 == (int *)0x0) {
LAB_005b8c9c:
        FUN_0059ad40("Reverb type could not be set\n");
      }
      else {
        iVar1 = (**(code **)(*DAT_0075e830 + 0x10))
                          (DAT_0075e830,&stack0x00000000,2,0,0,&stack0x00000010,4);
        if (iVar1 < 0) goto LAB_005b8c9c;
      }
      in_stack_00000024 = 0xc4d79f1e;
      in_stack_00000030 = 0x695404e7;
      in_stack_00000028 = 0x436bf1ac;
      uStack00000008 = 0x36520ca4;
      in_stack_0000002c = 0x38a71da8;
      uStack00000004 = 0x43c00def;
      uStack0000000c = 0x42632932;
      if (DAT_0075e830 == (int *)0x0) goto LAB_005b8d2a;
      (**(code **)(*DAT_0075e830 + 0x10))(DAT_0075e830,&stack0x00000000,2,0,0,&stack0x00000024,0x10)
      ;
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_0075e830 + 0x10))
                      (DAT_0075e830,&stack0x00000000,0x10001,0,0,&stack0x00000034,0x1c);
    if (iVar1 < 0) goto LAB_005b8bbb;
  }
  if (DAT_0075e830 != (int *)0x0) {
    (**(code **)(*DAT_0075e830 + 8))(DAT_0075e830);
    DAT_0075e830 = (int *)0x0;
  }
LAB_005b8d2a:
  if (DAT_0075e82c != (int *)0x0) {
    (**(code **)(*DAT_0075e82c + 8))(DAT_0075e82c);
    DAT_0075e82c = (int *)0x0;
  }
  if (DAT_0075e828 != (int *)0x0) {
    (**(code **)(*DAT_0075e828 + 8))(DAT_0075e828);
    DAT_0075e828 = (int *)0x0;
  }
  if (DAT_0075e824 != (int *)0x0) {
    (**(code **)(*DAT_0075e824 + 8))(DAT_0075e824);
    DAT_0075e824 = (int *)0x0;
  }
  DAT_0075e834 = 0;
  return;
}

