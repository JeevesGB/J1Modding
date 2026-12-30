// FUN_004dba77 at 004dba77

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004dba77(void)

{
  float fVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  undefined2 *in_stack_00000014;
  undefined2 *in_stack_00000018;
  float in_stack_0000004c;
  
  FUN_005b2390();
  iVar3 = *(int *)(unaff_ESI + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_leader_val");
  if (in_stack_00000014 != in_stack_00000018) {
    *in_stack_00000014 = 0;
    in_stack_00000018 = in_stack_00000014;
  }
  FUN_0040abc0();
  puVar2 = in_stack_00000014;
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_respect_val");
  fVar1 = (float)*(int *)(unaff_EDI + 0x70);
  in_stack_0000004c = fVar1;
  if ((DAT_0079d5c8 & 2) == 0) {
    in_stack_0000004c = (float)CONCAT22((short)((uint)fVar1 >> 0x10),in_FPUControlWord);
  }
  FUN_004a3a30((int)ROUND(fVar1),&stack0x00000024);
  if (puVar2 != in_stack_00000018) {
    *puVar2 = 0;
    in_stack_00000018 = puVar2;
  }
  FUN_0040abc0();
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_respect_meter");
  fVar1 = (float)*(int *)(unaff_EDI + 0x70) * 0.00066666666;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(iVar3 + 0xf0) = fVar1;
  iVar3 = FUN_005a9910("data_bio_val1");
  *(undefined4 *)(iVar3 + 0x128) = 1;
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_bio_val2");
  *(undefined4 *)(iVar3 + 0x128) = 1;
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_bio_val3");
  *(undefined4 *)(iVar3 + 0x128) = 1;
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = FUN_005a9910("data_respects_val");
  iVar4 = FUN_004bc050();
  if ((undefined2 **)(&DAT_0075fc00 + iVar4 * 4) != &stack0x00000014) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005b2390();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    FUN_0059c000("data_chall%d",iVar3);
    uVar5 = FUN_005a9910(&stack0x00000024);
    FUN_005b2d00(uVar5);
  } while (iVar3 < 3);
  if (in_stack_00000014 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

