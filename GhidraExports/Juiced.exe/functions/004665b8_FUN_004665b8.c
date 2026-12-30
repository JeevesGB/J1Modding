// FUN_004665b8 at 004665b8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * __thiscall FUN_004665b8(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int in_stack_0000002c;
  
  FUN_004094b0();
  FUN_0059c000(&DAT_006ee9c4,in_stack_0000002c);
  pcVar4 = &param_2;
  cVar1 = param_2;
  while (cVar1 != '\0') {
    cVar1 = *pcVar4;
    if (param_1[1] + 2 == param_1[3]) {
      in_stack_0000002c = 1;
      iVar2 = param_1[1] - *param_1 >> 1;
      piVar3 = &stack0x0000002c;
      if (iVar2 != 0) {
        piVar3 = (int *)register0x00000010;
      }
      thunk_FUN_01066160(*piVar3 + iVar2);
    }
    *(undefined2 *)(param_1[1] + 2) = 0;
    *(short *)param_1[1] = (short)cVar1;
    param_1[1] = param_1[1] + 2;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  return param_1;
}

