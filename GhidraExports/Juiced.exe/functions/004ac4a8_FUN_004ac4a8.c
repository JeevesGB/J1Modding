// FUN_004ac4a8 at 004ac4a8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004ac4a8(int param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 in_FPUControlWord;
  int in_stack_00000030;
  
  iVar3 = *(int *)(param_1 + 0x434);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x10) == *(int *)(&DAT_00717868 + in_stack_00000030 * 4)))
     && (*(int *)(iVar3 + 0x144) == 0)) {
    *(undefined4 *)(iVar3 + 0x144) = 1;
    puVar2 = (undefined4 *)thunk_FUN_01069480(in_stack_00000030);
    *puVar2 = 1;
    puVar1 = (undefined2 *)puVar2[3];
    if (puVar1 != (undefined2 *)puVar2[4]) {
      *puVar1 = 0;
      puVar2[4] = puVar2[3];
    }
    if ((undefined2 *)puVar2[7] != (undefined2 *)puVar2[8]) {
      *(undefined2 *)puVar2[7] = 0;
      puVar2[8] = puVar2[7];
    }
    FUN_00429880(DAT_00766180);
    puVar2[0xb] = (float)(*(int *)(param_1 + 0x3ec) * 5000) * 0.2;
    *(undefined4 *)(param_1 + 0x3c) = 0x40400000;
    FUN_004a3a30((int)ROUND((float)puVar2[0xb]),&stack0x00000008);
    FUN_0040abc0();
    *(int *)(param_1 + 0x3ec) = *(int *)(param_1 + 0x3ec) + 5;
    FUN_00429ef0(0x41200000,2,0);
    iVar3 = *(int *)(param_1 + 0x434);
    if ((*(int *)(iVar3 + 0x118) != 0) && (*(int *)(iVar3 + 0x11c) == 0)) {
      *(undefined4 *)(iVar3 + 0x11c) = 1;
      iVar3 = thunk_FUN_01058970();
      if (iVar3 != 0) {
        puVar2 = (undefined4 *)thunk_FUN_01069480(in_stack_00000030);
        *puVar2 = 1;
        if (puVar2 != (undefined4 *)0x760084) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        thunk_FUN_0106b270();
        in_stack_00000030 = CONCAT22(in_stack_00000030._2_2_,in_FPUControlWord);
        DAT_007600b0 = 100000.0;
        *(undefined4 *)(param_1 + 0x3c) = 0x40400000;
        FUN_004a3a30((int)ROUND(DAT_007600b0),&stack0x00000008);
        FUN_0040abc0();
        *(int *)(param_1 + 0x3ec) = *(int *)(param_1 + 0x3ec) + 0x19;
      }
    }
    if (0x19 < *(int *)(param_1 + 0x3ec)) {
      *(undefined4 *)(param_1 + 0x3ec) = 0x19;
    }
    *(undefined4 *)(param_1 + 0x434) = 0;
  }
  return;
}

