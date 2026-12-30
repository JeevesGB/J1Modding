// FUN_0056a140 at 0056a140

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0056a140(char *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  u_short uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  u_short *puVar6;
  int local_bc;
  u_short *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  uint local_a8;
  undefined4 local_a4;
  int local_a0;
  u_short *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  char local_90 [132];
  undefined4 local_c;
  
  cVar1 = *param_1;
  local_c = DAT_0070374c;
  while( true ) {
    if (cVar1 == '\0') {
      puVar6 = (u_short *)(param_1 + 1);
      iVar3 = param_3 + -1;
      local_b0 = 0;
      do {
        if (iVar3 < 2) {
          return;
        }
        uVar2 = ntohs(*puVar6);
        local_9c = puVar6 + 1;
        iVar3 = iVar3 + -2;
        local_bc = 0;
        cVar1 = (char)*local_9c;
        puVar6 = local_9c;
        while (cVar1 != '\0') {
          iVar4 = 0;
          if (iVar3 < 1) {
            return;
          }
          while (*(char *)(iVar4 + (int)puVar6) != '\0') {
            iVar4 = iVar4 + 1;
            if (iVar3 <= iVar4) {
              return;
            }
          }
          iVar4 = iVar4 + 1;
          if (iVar4 < 0) {
            return;
          }
          if (100 < iVar4) {
            return;
          }
          local_bc = local_bc + 1;
          puVar6 = (u_short *)((int)puVar6 + iVar4);
          iVar3 = iVar3 - iVar4;
          cVar1 = (char)*puVar6;
        }
        uVar5 = (uint)uVar2;
        iVar3 = iVar3 + -1;
        puVar6 = (u_short *)((int)puVar6 + 1);
        local_b4 = 0;
        param_3 = iVar3;
        local_a8 = uVar5;
        if (uVar2 != 0) {
          do {
            local_b8 = local_9c;
            local_ac = 0;
            if (0 < local_bc) {
              do {
                local_a0 = 0;
                if (iVar3 < 1) {
                  return;
                }
                while (*(char *)(local_a0 + (int)puVar6) != '\0') {
                  local_a0 = local_a0 + 1;
                  if (iVar3 <= local_a0) {
                    return;
                  }
                }
                local_a0 = local_a0 + 1;
                if (local_a0 < 0) {
                  return;
                }
                _sprintf(local_90,"%s%d",local_b8,local_b4);
                local_98 = FUN_0057c3e0();
                local_94 = FUN_0057c3e0();
                FUN_0057e090(&local_98);
                puVar6 = (u_short *)((int)puVar6 + local_a0);
                iVar3 = param_3 - local_a0;
                do {
                  uVar2 = *local_b8;
                  local_b8 = (u_short *)((int)local_b8 + 1);
                } while ((char)uVar2 != '\0');
                local_ac = local_ac + 1;
                uVar5 = local_a8;
                param_3 = iVar3;
              } while (local_ac < local_bc);
            }
            local_b4 = local_b4 + 1;
          } while (local_b4 < (int)uVar5);
        }
        local_b0 = local_b0 + 1;
        if (1 < local_b0) {
          return;
        }
      } while( true );
    }
    iVar3 = 0;
    if (param_3 < 1) {
      return;
    }
    while (param_1[iVar3] != '\0') {
      iVar3 = iVar3 + 1;
      if (param_3 <= iVar3) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
    if (iVar3 < 0) {
      return;
    }
    param_3 = param_3 - iVar3;
    iVar4 = 0;
    if (param_3 < 1) {
      return;
    }
    while (param_1[iVar4 + iVar3] != '\0') {
      iVar4 = iVar4 + 1;
      if (param_3 <= iVar4) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    if (iVar4 < 0) break;
    param_3 = param_3 - iVar4;
    param_1 = param_1 + iVar4 + iVar3;
    local_a8 = FUN_0057c3e0();
    local_a4 = FUN_0057c3e0();
    FUN_0057e090(&local_a8);
    cVar1 = *param_1;
  }
  return;
}

