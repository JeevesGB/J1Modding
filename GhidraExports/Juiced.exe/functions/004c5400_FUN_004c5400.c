// FUN_004c5400 at 004c5400

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004c5400(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int local_50;
  int *local_4c;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  local_4c = (int *)(param_1 + 0xc);
  puVar4 = (undefined1 *)(param_1 + 0x1c);
  local_50 = 4;
  do {
    FUN_0059c000(&DAT_006f4428,puVar4 + (-0x1b - param_1));
    if ((local_44[0] != '\0') &&
       (piVar3 = *(int **)(param_2 + 0x5c), piVar3 != *(int **)(param_2 + 0x60))) {
      do {
        iVar2 = *piVar3;
        iVar1 = FUN_005cbe06(iVar2 + 0x38,local_44);
        if (iVar1 == 0) goto LAB_004c548a;
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(param_2 + 0x60));
    }
    iVar2 = 0;
LAB_004c548a:
    *local_4c = iVar2;
    *puVar4 = 0x41;
    local_4c = local_4c + 1;
    puVar4 = puVar4 + 1;
    local_50 = local_50 + -1;
    if (local_50 == 0) {
      FUN_004c5be0(param_1,param_2);
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 1;
    }
  } while( true );
}

