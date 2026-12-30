// FUN_0065e321 at 0065e321

uint __fastcall FUN_0065e321(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_64 [16];
  int local_24 [8];
  
  if (param_1[0x56] != 0) {
    return 0;
  }
  local_24[7] = 0;
  local_24[6] = 0;
  local_24[4] = 0;
  if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
    piVar4 = local_64;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    if (param_1[2] != 0) {
      do {
        iVar5 = *(int *)(param_1[5] + local_24[6] * 4);
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4) & 0x20) != 0) {
          local_24[5] = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar5 + 0x6c));
          uVar3 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar5 + 0x6c));
          if (local_24[5] == 0xb) {
            if (uVar3 < 4) {
              local_64[*(int *)(iVar5 + 0x10) + uVar3 * 4] = 1;
              local_24[uVar3] = *(int *)(iVar5 + 0x60);
            }
          }
          else if ((((local_24[5] == 0xd) && (uVar3 == 0)) && (*(int *)(iVar5 + 0x10) != 0)) &&
                  (local_24[4] == 0)) {
            FUN_0064fe96(param_1,*(undefined4 *)(iVar5 + 0x60),0x11b0,"DEPTH must be a scalar");
            local_24[4] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    local_24[4] = 0;
    local_24[5] = 1;
    uVar3 = 0;
    do {
      iVar1 = 0;
      piVar4 = local_64 + uVar3 * 4;
      iVar5 = 4;
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + (uint)(iVar2 != 0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (iVar1 == 0) {
        if (uVar3 == 0) {
          FUN_0064fe96(param_1,local_24[0],0x11b2,
                       "pixel shader must minimally write all four components of COLOR0");
          local_24[7] = 1;
        }
        local_24[4] = 1;
      }
      else {
        if (iVar1 != 4) {
          FUN_0064fe96(param_1,local_24[uVar3],0x11b1,"COLOR%d must be a four-component vector",
                       uVar3);
          local_24[7] = 1;
        }
        if (local_24[4] != 0) {
          local_24[5] = 0;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (local_24[5] != 0) goto LAB_0065e543;
    pcVar7 = "COLOR outputs must be contiguous from COLOR0 to COLORn";
    uVar6 = 0x11ba;
    iVar5 = 0;
  }
  else {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[5] = 0;
    local_24[3] = 0;
    if (param_1[2] != 0) {
      do {
        iVar5 = *(int *)(param_1[5] + local_24[6] * 4);
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4) & 0x20) != 0) {
          iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar5 + 0x6c));
          iVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar5 + 0x6c));
          if (iVar1 == 1) {
            if (iVar2 == 0) {
              local_24[*(int *)(iVar5 + 0x10)] = 1;
              local_24[4] = *(int *)(iVar5 + 0x60);
            }
          }
          else if (((iVar1 == 5) && (iVar2 == 0)) &&
                  ((*(int *)(iVar5 + 0x10) != 0 && (local_24[5] == 0)))) {
            FUN_0064fe96(param_1,*(undefined4 *)(iVar5 + 0x60),0x11bc,"PSIZE must be a scalar");
            local_24[5] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (local_24[uVar3] != 0) {
        iVar5 = iVar5 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (iVar5 == 4) goto LAB_0065e543;
    pcVar7 = "vertex shader must minimally write all four components of POSITION";
    uVar6 = 0x11bd;
    iVar5 = local_24[4];
  }
  FUN_0064fe96(param_1,iVar5,uVar6,pcVar7);
  local_24[7] = 1;
LAB_0065e543:
  return -(uint)(local_24[7] != 0) & 0x80004005;
}

