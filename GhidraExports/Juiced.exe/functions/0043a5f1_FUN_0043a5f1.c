// FUN_0043a5f1 at 0043a5f1

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_0043a5f1(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (param_1 != 0) {
    fVar1 = *(float *)(**(int **)(param_1 + 0x8c) + 0x18);
    iVar3 = *(int *)(param_1 + 0xc);
    fVar2 = (float)(*(int **)(param_1 + 0x8c))[0x16];
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(float *)(iVar3 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

