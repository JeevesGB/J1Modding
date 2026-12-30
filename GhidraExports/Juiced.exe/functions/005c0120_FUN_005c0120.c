// FUN_005c0120 at 005c0120

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005c0228) */

undefined4 FUN_005c0120(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int unaff_EDI;
  int local_124;
  undefined4 local_120;
  float local_11c;
  uint local_118;
  int *local_114;
  undefined1 auStack_110 [260];
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  local_114 = DAT_0075e780;
  if (DAT_0075e780 != (int *)0x0) {
    local_118 = *(uint *)(unaff_EDI + 0x1c);
    iVar3 = 1;
    local_120 = 0x41c80000;
    local_11c = 90.0;
    if (1 < (int)local_118) {
      local_124 = 0x2c;
      do {
        puVar4 = (uint *)(*(int *)(unaff_EDI + 0x18) + local_124);
        local_118 = *puVar4 % local_118;
        if (puVar4[2] == 0) {
          FUN_0059c000(&DAT_006fde88,local_118);
        }
        else {
          uVar1 = (**(code **)(*(int *)puVar4[2] + 0x18))
                            ((double)(float)puVar4[5],
                             (double)((float)puVar4[4] * *(float *)(unaff_EDI + 0x20)));
          FUN_0059c000("%02d : %1d : %12s %0.3f : %0.3f",local_118,puVar4[7],uVar1);
        }
        (**(code **)(*local_114 + 0x1c))(auStack_110,&local_120);
        iVar2 = (**(code **)(*param_1 + 0xc))(0,0);
        local_11c = (float)((uint)(iVar2 * 2) / 3) + local_11c;
        if (iVar3 % 0x18 == 0) {
          local_120 = 0x43be0000;
          local_11c = 90.0;
        }
        local_118 = *(uint *)(unaff_EDI + 0x1c);
        local_124 = local_124 + 0x2c;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)local_118);
    }
  }
  return 0;
}

