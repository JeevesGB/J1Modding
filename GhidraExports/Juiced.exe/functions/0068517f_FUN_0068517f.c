// FUN_0068517f at 0068517f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0068517f(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  void *_Base;
  uint uVar3;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  uint local_30;
  int local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  uVar3 = 0;
  local_38 = param_2;
  local_30 = param_3;
  local_2c = 0;
  local_34 = (void *)0x0;
  if (*(int *)(param_1 + 0x158) == 0) {
    local_2c = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1f0) + *(int *)(param_1 + 500);
    if (iVar2 != 0) {
      local_34 = (void *)FUN_004eea60(iVar2 * 4);
      if (local_34 == (void *)0x0) {
        local_2c = -0x7ff8fff2;
      }
      else {
        if (*(int *)(param_1 + 0x2c) != 0) {
          do {
            _sprintf(local_28,"r_$Int%d",uVar3);
            local_2c = FUN_005fdecb(local_28,uVar3,1);
            if (local_2c < 0) goto LAB_0068533b;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_1 + 0x2c));
        }
        _Base = local_34;
        FUN_005fc342(local_34);
        iVar2 = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 500);
        FUN_005fc342((void *)((int)_Base + iVar2 * 4));
        uVar3 = iVar2 + *(int *)(param_1 + 0x1f0);
        _qsort(_Base,uVar3,4,FUN_005fd7ed);
        local_48 = 1;
        local_46 = 3;
        local_44 = 1;
        local_42 = 4;
        local_40 = 1;
        local_3e = 0;
        local_3c = 0;
        iVar2 = local_30 + param_4 * 0x14;
        local_30 = 0;
        if (uVar3 != 0) {
          do {
            piVar1 = (int *)((int)_Base + local_30 * 4);
            local_2c = FUN_00649952(*(undefined4 *)*piVar1,0xffffffff,7,iVar2);
            if ((local_2c < 0) ||
               (local_2c = FUN_00649952(&local_48,0x10,6,iVar2 + 0xc), local_2c < 0))
            goto LAB_0068533b;
            if (*(int *)(*piVar1 + 0xc) != 0) {
              *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) | 1;
              local_2c = FUN_00649952(*piVar1 + 0x10,0x10,7,iVar2 + 0x10);
              if (local_2c < 0) goto LAB_0068533b;
            }
            local_30 = local_30 + 1;
            *(undefined2 *)(iVar2 + 4) = 2;
            *(undefined2 *)(iVar2 + 6) = *(undefined2 *)(*piVar1 + 4);
            *(undefined2 *)(iVar2 + 8) = 1;
            iVar2 = iVar2 + 0x14;
            _Base = local_34;
          } while (local_30 < uVar3);
        }
        local_2c = 0;
      }
    }
LAB_0068533b:
    FUN_004eead0(local_34);
  }
  return local_2c;
}

