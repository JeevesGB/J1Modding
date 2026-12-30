// FUN_0066cb16 at 0066cb16

uint __fastcall FUN_0066cb16(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_64 [16];
  int local_24 [8];
  
  uVar1 = 0;
  if (param_1[0x56] == 0) {
    piVar3 = local_64;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    piVar3 = param_1 + 0x7e;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_24[7] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    if (param_1[2] != 0) {
      do {
        iVar4 = *(int *)(param_1[5] + local_24[6] * 4);
        uVar1 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar4 + 4) * 4) + 4);
        if ((uVar1 & 0x20) == 0) {
          if (((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) {
            iVar2 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar4 + 0x6c));
            uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar4 + 0x6c));
            if (iVar2 == 6) {
              if (uVar1 < 8) {
                iVar2 = uVar1 + 0x7e;
                goto LAB_0066cc45;
              }
            }
            else if ((iVar2 == 0xb) && (uVar1 < 2)) {
              iVar2 = uVar1 + 0x86;
LAB_0066cc45:
              uVar1 = *(int *)(iVar4 + 0x10) + 1;
              if ((uint)param_1[iVar2] < uVar1) {
                param_1[iVar2] = uVar1;
              }
            }
          }
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar4 + 0x6c));
          uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar4 + 0x6c));
          if (iVar2 == 0xb) {
            if (uVar1 < 4) {
              local_64[*(int *)(iVar4 + 0x10) + uVar1 * 4] = 1;
              local_24[uVar1] = *(int *)(iVar4 + 0x60);
            }
          }
          else if ((((iVar2 == 0xd) && (uVar1 == 0)) && (*(int *)(iVar4 + 0x10) != 0)) &&
                  (local_24[5] == 0)) {
            FUN_0064fe96(param_1,*(undefined4 *)(iVar4 + 0x60),0x11b0,"DEPTH must be a scalar");
            local_24[5] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    local_24[6] = 0;
    local_24[4] = 1;
    uVar1 = 0;
    do {
      iVar4 = 0;
      piVar3 = local_64 + uVar1 * 4;
      local_24[5] = 4;
      do {
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + (uint)(iVar2 != 0);
        local_24[5] = local_24[5] + -1;
      } while (local_24[5] != 0);
      if (iVar4 == 0) {
        if (uVar1 == 0) {
          FUN_0064fe96(param_1,local_24[0],0x11b2,
                       "pixel shader must minimally write all four components of COLOR0");
          local_24[7] = 1;
        }
        local_24[6] = 1;
      }
      else {
        if (iVar4 != 4) {
          FUN_0064fe96(param_1,local_24[uVar1],0x11b1,"COLOR%d must be a four-component vector",
                       uVar1);
          local_24[7] = 1;
        }
        if (local_24[6] != 0) {
          local_24[4] = 0;
        }
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    if (local_24[4] == 0) {
      FUN_0064fe96(param_1,0,0x11ba,"COLOR outputs must be contiguous from COLOR0 to COLORn");
      local_24[7] = 1;
    }
    uVar1 = -(uint)(local_24[7] != 0) & 0x80004005;
  }
  return uVar1;
}

