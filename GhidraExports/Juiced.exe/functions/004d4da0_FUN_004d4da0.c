// FUN_004d4da0 at 004d4da0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004d4feb) */
/* WARNING: Removing unreachable block (ram,0x004d4ff0) */
/* WARNING: Removing unreachable block (ram,0x004d4ff8) */
/* WARNING: Removing unreachable block (ram,0x004d5016) */
/* WARNING: Removing unreachable block (ram,0x004d500b) */
/* WARNING: Removing unreachable block (ram,0x004d5018) */

void FUN_004d4da0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  uint uStack_c8;
  int local_bc;
  undefined4 auStack_98 [12];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  FUN_004094b0();
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  FUN_005aeb60();
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x100) = 1;
  uStack_c8 = 0;
  if (piVar1[1] - *piVar1 >> 2 != 0) {
    do {
      puVar4 = &DAT_00727ca0;
      puVar5 = auStack_98;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      iVar2 = FUN_0048e640();
      if (iStack_64 <= iVar2) {
        uVar6 = FUN_0048e640();
        piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
        if (((((int)uVar6 <= iStack_68) && ((iStack_60 != 1 || (piVar3[2] == iStack_5c)))) &&
            ((iStack_60 != 2 || (piVar3[1] == iStack_5c)))) &&
           ((iStack_60 != 3 || (*piVar3 == iStack_5c)))) {
          FUN_00409370();
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
      }
      uStack_c8 = uStack_c8 + 1;
    } while (uStack_c8 < (uint)(piVar1[1] - *piVar1 >> 2));
  }
  FUN_005aeea0(*(undefined4 *)(param_1 + 0x14),&DAT_0075ea9c,0x4479c000,0,0,0xffffffff);
  if (local_bc != 0) {
    FUN_0059ade0();
  }
  return;
}

