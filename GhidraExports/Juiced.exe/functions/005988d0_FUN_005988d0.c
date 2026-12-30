// FUN_005988d0 at 005988d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0059895e) */
/* WARNING: Removing unreachable block (ram,0x00598960) */
/* WARNING: Removing unreachable block (ram,0x00598976) */
/* WARNING: Removing unreachable block (ram,0x00598978) */

void __fastcall FUN_005988d0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1[0x1a] - param_1[0x19] >> 0x1f;
  uVar2 = 0;
  if ((param_1[0x1a] - param_1[0x19]) / 0x50 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + param_1[0x19]) != -1) {
        piVar1 = (int *)(DAT_0079d29c + *(int *)(iVar3 + param_1[0x19]) * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x50;
    } while (uVar2 < (uint)((param_1[0x1a] - param_1[0x19]) / 0x50));
  }
  param_1[0x1a] = param_1[0x19];
  (**(code **)(*param_1 + 4))(param_1 + 0x3a,8);
  (**(code **)(*param_1 + 0x2c))(&stack0xffffffe8,9);
  param_1[5] = 1;
  return;
}

