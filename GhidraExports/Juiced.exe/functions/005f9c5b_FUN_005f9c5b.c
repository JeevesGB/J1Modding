// FUN_005f9c5b at 005f9c5b

int __thiscall FUN_005f9c5b(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_68 [56];
  undefined4 local_30 [8];
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = *(undefined4 *)(param_1 + 0x26c);
  puVar5 = local_30;
  local_c = param_1;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_8 = (undefined4 *)FUN_004eea60(0x14);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = "DIRECT3D";
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    local_8[4] = 0;
  }
  if (local_8 != (undefined4 *)0x0) {
    iVar4 = FUN_005f8b5b(local_8);
    if (iVar4 < 0) goto LAB_005f9e16;
    local_8 = (undefined4 *)FUN_004eea60(0x14);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      *local_8 = &DAT_006cf70c;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
    }
    if (local_8 != (undefined4 *)0x0) {
      iVar4 = FUN_005f8b5b(local_8);
      if (iVar4 < 0) goto LAB_005f9e16;
      local_30[0] = 2;
      local_30[2] = 0x900;
      local_8 = (undefined4 *)FUN_004eea60(0x14);
      if (local_8 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
      }
      else {
        *local_8 = "DIRECT3D_VERSION";
        local_8[1] = 0;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
      }
      if (local_8 != (undefined4 *)0x0) {
        iVar4 = FUN_005f890c(0x30);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00648628(local_30);
        }
        local_8[2] = iVar4;
        if (iVar4 != 0) {
          iVar4 = FUN_005f8b5b(local_8);
          if (iVar4 < 0) goto LAB_005f9e16;
          local_30[0] = 2;
          local_30[2] = 0x902;
          local_8 = (undefined4 *)FUN_004eea60(0x14);
          if (local_8 == (undefined4 *)0x0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            *local_8 = "D3DX_VERSION";
            local_8[1] = 0;
            local_8[2] = 0;
            local_8[3] = 0;
            local_8[4] = 0;
          }
          if (local_8 != (undefined4 *)0x0) {
            iVar4 = FUN_005f890c(0x30);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_00648628(local_30);
            }
            local_8[2] = iVar4;
            if (iVar4 != 0) {
              iVar4 = FUN_005f8b5b(local_8);
              if (-1 < iVar4) {
                local_8 = (undefined4 *)0x0;
                if (param_2 != (int *)0x0) {
                  FUN_005fae8d();
                  *(undefined1 **)(local_c + 0x26c) = local_68;
                  iVar4 = *param_2;
                  while (iVar4 != 0) {
                    pcVar2 = (char *)param_2[1];
                    if (pcVar2 == (char *)0x0) {
                      iVar4 = 0;
                    }
                    else {
                      pcVar3 = pcVar2;
                      do {
                        cVar1 = *pcVar3;
                        pcVar3 = pcVar3 + 1;
                      } while (cVar1 != '\0');
                      iVar4 = (int)pcVar3 - (int)(pcVar2 + 1);
                    }
                    iVar4 = FUN_005faea7(pcVar2,iVar4,0,0,local_c,local_c + 0x18);
                    if ((iVar4 < 0) || (iVar4 = FUN_005f99b6(*param_2,0), iVar4 < 0)) {
                      FUN_0061f6d5();
                      goto LAB_005f9e16;
                    }
                    param_2 = param_2 + 2;
                    iVar4 = *param_2;
                  }
                  FUN_0061f6d5();
                }
                iVar4 = 0;
              }
              goto LAB_005f9e16;
            }
          }
        }
      }
    }
  }
  iVar4 = -0x7ff8fff2;
LAB_005f9e16:
  *(undefined4 *)(local_c + 0x26c) = local_10;
  if (local_8 != (undefined4 *)0x0) {
    FUN_005f89e1(1);
  }
  return iVar4;
}

