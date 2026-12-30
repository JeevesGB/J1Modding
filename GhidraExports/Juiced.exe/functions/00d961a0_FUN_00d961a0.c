// FUN_00d961a0 at 00d961a0

/* WARNING: Instruction at (ram,0x00d962a0) overlaps instruction at (ram,0x00d9629c)
    */
/* WARNING: Unable to track spacebase fully for stack */

float10 __thiscall FUN_00d961a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char extraout_CH;
  int unaff_EBX;
  undefined1 **ppuVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  float10 extraout_ST0;
  undefined8 uVar6;
  undefined1 *local_68;
  undefined1 auStack_64 [56];
  undefined4 local_2c;
  undefined4 local_20;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00dee1be;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0x14;
  local_20 = param_1;
  local_8 = 0;
  local_2c = 0x38;
  local_18 = auStack_64;
  local_68 = &stack0x00000008;
  FUN_00d39650();
  ppuVar4 = &local_68;
  local_68 = (undefined1 *)0xd96221;
  local_14 = FUN_00d95b40();
  *(undefined4 *)((int)ppuVar4 + -4) = 0xd96244;
  uVar3 = FUN_00932ff0();
  *(undefined4 *)((int)ppuVar4 + -4) = uVar3;
  *(undefined4 *)((int)ppuVar4 + -8) = param_2;
  *(undefined4 *)((int)ppuVar4 + -0xc) = local_14;
  piVar5 = (int *)((int)ppuVar4 + -0x10);
  *(undefined4 *)((int)ppuVar4 + -0x10) = 0xd96273;
  uVar6 = FUN_00d9627a();
  iVar1 = *(int *)((int)uVar6 + -0x3b);
  *(char *)(unaff_EBX + -0x48) = *(char *)(unaff_EBX + -0x48) + extraout_CH;
  *piVar5 = *piVar5 + 0x35;
  piVar5[-1] = *piVar5;
  piVar5[-1] = piVar5[-1] + -0x34;
  piVar5[-2] = piVar5[-1];
  LOCK();
  piVar2 = (int *)piVar5[-2];
  piVar5[-2] = (int)((ulonglong)uVar6 >> 0x20);
  UNLOCK();
  LOCK();
  piVar5[-2] = *piVar2 + 0x1ad6;
  UNLOCK();
  piVar5[-1] = 0xe60004c2;
  return extraout_ST0 + (float10)iVar1;
}

