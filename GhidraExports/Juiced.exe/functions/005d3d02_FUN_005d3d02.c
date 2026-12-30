// FUN_005d3d02 at 005d3d02

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */

int * FUN_005d3d02(int param_1)

{
  _ptiddata p_Var1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 unaff_EDI;
  _ptiddata ap_Stack_20 [2];
  int *local_18 [6];
  
  local_18[5] = (int *)0x5d3d07;
  param_1 = -param_1;
  *(undefined4 *)((int)local_18 + param_1) = unaff_EDI;
  *(undefined4 *)((int)local_18 + param_1 + 4) = unaff_ESI;
  *(undefined4 *)((int)local_18 + param_1 + 8) = unaff_EBX;
  *(undefined4 *)((int)ap_Stack_20 + param_1 + 4) = 0xd;
  *(undefined4 *)((int)ap_Stack_20 + param_1) = 0x5d3d0e;
  __lock(*(int *)((int)ap_Stack_20 + param_1 + 4));
  *(undefined4 *)((int)ap_Stack_20 + param_1 + 4) = 0x5d3d18;
  p_Var1 = __getptd();
  ap_Stack_20[1] = p_Var1;
  piVar2 = p_Var1->_tpxcptinfoptrs;
  local_18[0] = piVar2;
  if (piVar2 != DAT_007a1f50) {
    if ((piVar2 != (int *)0x0) && (*piVar2 = *piVar2 + -1, *piVar2 == 0)) {
      *(int **)((int)ap_Stack_20 + param_1 + 4) = piVar2;
      *(undefined4 *)((int)ap_Stack_20 + param_1) = 0x5d3d39;
      _free(*(void **)((int)ap_Stack_20 + param_1 + 4));
    }
    p_Var1->_tpxcptinfoptrs = DAT_007a1f50;
    piVar2 = DAT_007a1f50;
    *DAT_007a1f50 = *DAT_007a1f50 + 1;
  }
  local_18[0] = piVar2;
  *(undefined4 *)((int)ap_Stack_20 + param_1 + 4) = 0x5d3d56;
  FUN_005d3d61();
  *(undefined4 *)((int)ap_Stack_20 + param_1 + 4) = 0x5d3d5d;
  return piVar2;
}

