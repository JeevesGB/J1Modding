// FUN_005c7e50 at 005c7e50

void FUN_005c7e50(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int *unaff_ESI;
  uint uVar9;
  undefined4 uVar10;
  uint local_1c;
  uint local_14;
  undefined1 *local_10;
  byte *local_c;
  undefined1 *local_8;
  
  local_14 = unaff_ESI[1];
  local_1c = *(uint *)(in_EAX + 0x20);
  piVar2 = *(int **)(in_EAX + 4);
  pbVar8 = (byte *)*unaff_ESI;
  puVar7 = *(undefined1 **)(in_EAX + 0x34);
  uVar9 = *(uint *)(in_EAX + 0x1c);
  if (puVar7 < *(undefined1 **)(in_EAX + 0x30)) {
    local_10 = *(undefined1 **)(in_EAX + 0x30) + (-1 - (int)puVar7);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(in_EAX + 0x2c) - (int)puVar7);
  }
  iVar5 = *piVar2;
  do {
    switch(iVar5) {
    case 0:
      if ((local_10 < (undefined1 *)0x102) || (local_14 < 10)) {
LAB_005c7f3e:
        piVar2[3] = (uint)*(byte *)(piVar2 + 4);
        piVar2[2] = piVar2[5];
        *piVar2 = 1;
        goto switchD_005c7e97_caseD_1;
      }
      *(uint *)(in_EAX + 0x20) = local_1c;
      *(uint *)(in_EAX + 0x1c) = uVar9;
      unaff_ESI[1] = local_14;
      unaff_ESI[2] = (int)(pbVar8 + (unaff_ESI[2] - *unaff_ESI));
      *unaff_ESI = (int)pbVar8;
      *(undefined1 **)(in_EAX + 0x34) = puVar7;
      param_1 = FUN_005c8520((char)piVar2[4],*(undefined1 *)((int)piVar2 + 0x11),piVar2[5],piVar2[6]
                             ,in_EAX,unaff_ESI);
      local_14 = unaff_ESI[1];
      local_1c = *(uint *)(in_EAX + 0x20);
      pbVar8 = (byte *)*unaff_ESI;
      uVar9 = *(uint *)(in_EAX + 0x1c);
      puVar7 = *(undefined1 **)(in_EAX + 0x34);
      if (puVar7 < *(undefined1 **)(in_EAX + 0x30)) {
        local_10 = *(undefined1 **)(in_EAX + 0x30) + (-1 - (int)puVar7);
      }
      else {
        local_10 = (undefined1 *)(*(int *)(in_EAX + 0x2c) - (int)puVar7);
      }
      if (param_1 == 0) goto LAB_005c7f3e;
      *piVar2 = (uint)(param_1 != 1) * 2 + 7;
      goto LAB_005c83a8;
    case 1:
switchD_005c7e97_caseD_1:
      for (; uVar9 < (uint)piVar2[3]; uVar9 = uVar9 + 8) {
        if (local_14 == 0) {
LAB_005c840b:
          *(uint *)(in_EAX + 0x20) = local_1c;
          *(uint *)(in_EAX + 0x1c) = uVar9;
          unaff_ESI[1] = 0;
          unaff_ESI[2] = (int)(pbVar8 + (unaff_ESI[2] - *unaff_ESI));
          *unaff_ESI = (int)pbVar8;
          *(undefined1 **)(in_EAX + 0x34) = puVar7;
          FUN_005c7cf0(unaff_ESI,param_1);
          return;
        }
        bVar1 = *pbVar8;
        local_14 = local_14 - 1;
        pbVar8 = pbVar8 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar9 & 0x1f);
      }
      local_c = (byte *)(piVar2[2] + (*(uint *)(&DAT_0071e8c8 + piVar2[3] * 4) & local_1c) * 8);
      local_1c = local_1c >> (local_c[1] & 0x1f);
      uVar9 = uVar9 - local_c[1];
      bVar1 = *local_c;
      uVar4 = (uint)bVar1;
      if (uVar4 == 0) {
        piVar2[2] = *(int *)(local_c + 4);
        *piVar2 = 6;
        goto LAB_005c83a8;
      }
      if ((bVar1 & 0x10) != 0) {
        piVar2[2] = uVar4 & 0xf;
        piVar2[1] = *(int *)(local_c + 4);
        *piVar2 = 2;
        goto LAB_005c83a8;
      }
      if ((bVar1 & 0x40) == 0) goto LAB_005c813d;
      if ((bVar1 & 0x20) != 0) {
        *piVar2 = 7;
        goto LAB_005c83a8;
      }
      *piVar2 = 9;
      unaff_ESI[6] = (int)"invalid literal/length code";
      uVar10 = 0xfffffffd;
      goto switchD_005c7e97_default;
    case 2:
      uVar4 = piVar2[2];
      for (; uVar9 < uVar4; uVar9 = uVar9 + 8) {
        if (local_14 == 0) goto LAB_005c840b;
        bVar1 = *pbVar8;
        local_14 = local_14 - 1;
        pbVar8 = pbVar8 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar9 & 0x1f);
      }
      piVar2[1] = piVar2[1] + (*(uint *)(&DAT_0071e8c8 + uVar4 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar4 & 0x1f);
      uVar9 = uVar9 - uVar4;
      piVar2[3] = (uint)*(byte *)((int)piVar2 + 0x11);
      piVar2[2] = piVar2[6];
      *piVar2 = 3;
      break;
    case 3:
      break;
    case 4:
      uVar4 = piVar2[2];
      for (; uVar9 < uVar4; uVar9 = uVar9 + 8) {
        if (local_14 == 0) goto LAB_005c840b;
        bVar1 = *pbVar8;
        local_14 = local_14 - 1;
        pbVar8 = pbVar8 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar9 & 0x1f);
      }
      piVar2[3] = piVar2[3] + (*(uint *)(&DAT_0071e8c8 + uVar4 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar4 & 0x1f);
      uVar9 = uVar9 - uVar4;
      *piVar2 = 5;
    case 5:
      if ((uint)((int)puVar7 - *(int *)(in_EAX + 0x28)) < (uint)piVar2[3]) {
        iVar5 = (*(int *)(in_EAX + 0x2c) - *(int *)(in_EAX + 0x28)) - piVar2[3];
      }
      else {
        iVar5 = -piVar2[3];
      }
      local_8 = puVar7 + iVar5;
      iVar5 = piVar2[1];
      while (iVar5 != 0) {
        puVar6 = puVar7;
        if (local_10 == (undefined1 *)0x0) {
          if (puVar7 == *(undefined1 **)(in_EAX + 0x2c)) {
            local_10 = *(undefined1 **)(in_EAX + 0x30);
            puVar6 = *(undefined1 **)(in_EAX + 0x28);
            if (local_10 != puVar6) {
              if (puVar6 < local_10) {
                local_10 = local_10 + (-1 - (int)puVar6);
              }
              else {
                local_10 = *(undefined1 **)(in_EAX + 0x2c) + -(int)puVar6;
              }
              puVar7 = puVar6;
              if (local_10 != (undefined1 *)0x0) goto LAB_005c82a0;
            }
          }
          *(undefined1 **)(in_EAX + 0x34) = puVar7;
          param_1 = FUN_005c7cf0(unaff_ESI,param_1);
          puVar6 = *(undefined1 **)(in_EAX + 0x34);
          puVar7 = *(undefined1 **)(in_EAX + 0x30);
          if (puVar6 < puVar7) {
            local_10 = puVar7 + (-1 - (int)puVar6);
          }
          else {
            local_10 = (undefined1 *)(*(int *)(in_EAX + 0x2c) - (int)puVar6);
          }
          if ((puVar6 == *(undefined1 **)(in_EAX + 0x2c)) &&
             (puVar3 = *(undefined1 **)(in_EAX + 0x28), puVar7 != puVar3)) {
            puVar6 = puVar3;
            if (puVar3 < puVar7) {
              local_10 = puVar7 + (-1 - (int)puVar3);
            }
            else {
              local_10 = *(undefined1 **)(in_EAX + 0x2c) + -(int)puVar3;
            }
          }
          if (local_10 == (undefined1 *)0x0) goto LAB_005c843c;
        }
LAB_005c82a0:
        *puVar6 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 + -1;
        puVar7 = puVar6 + 1;
        param_1 = 0;
        if (local_8 == *(undefined1 **)(in_EAX + 0x2c)) {
          local_8 = *(undefined1 **)(in_EAX + 0x28);
        }
        piVar2[1] = piVar2[1] + -1;
        iVar5 = piVar2[1];
      }
LAB_005c83a2:
      *piVar2 = 0;
      goto LAB_005c83a8;
    case 6:
      puVar6 = puVar7;
      if (local_10 == (undefined1 *)0x0) {
        if (puVar7 == *(undefined1 **)(in_EAX + 0x2c)) {
          local_10 = *(undefined1 **)(in_EAX + 0x30);
          puVar6 = *(undefined1 **)(in_EAX + 0x28);
          if (local_10 != puVar6) {
            if (puVar6 < local_10) {
              local_10 = local_10 + (-1 - (int)puVar6);
            }
            else {
              local_10 = *(undefined1 **)(in_EAX + 0x2c) + -(int)puVar6;
            }
            puVar7 = puVar6;
            if (local_10 != (undefined1 *)0x0) goto LAB_005c8383;
          }
        }
        *(undefined1 **)(in_EAX + 0x34) = puVar7;
        param_1 = FUN_005c7cf0(unaff_ESI,param_1);
        puVar6 = *(undefined1 **)(in_EAX + 0x34);
        puVar7 = *(undefined1 **)(in_EAX + 0x30);
        if (puVar6 < puVar7) {
          local_10 = puVar7 + (-1 - (int)puVar6);
        }
        else {
          local_10 = (undefined1 *)(*(int *)(in_EAX + 0x2c) - (int)puVar6);
        }
        if ((puVar6 == *(undefined1 **)(in_EAX + 0x2c)) &&
           (puVar3 = *(undefined1 **)(in_EAX + 0x28), puVar7 != puVar3)) {
          puVar6 = puVar3;
          if (puVar3 < puVar7) {
            local_10 = puVar7 + (-1 - (int)puVar3);
          }
          else {
            local_10 = *(undefined1 **)(in_EAX + 0x2c) + -(int)puVar3;
          }
        }
        if (local_10 == (undefined1 *)0x0) {
LAB_005c843c:
          *(uint *)(in_EAX + 0x20) = local_1c;
          *(uint *)(in_EAX + 0x1c) = uVar9;
          unaff_ESI[1] = local_14;
          unaff_ESI[2] = (int)(pbVar8 + (unaff_ESI[2] - *unaff_ESI));
          *unaff_ESI = (int)pbVar8;
          *(undefined1 **)(in_EAX + 0x34) = puVar6;
          FUN_005c7cf0(unaff_ESI,param_1);
          return;
        }
      }
LAB_005c8383:
      *puVar6 = (char)piVar2[2];
      puVar7 = puVar6 + 1;
      local_10 = local_10 + -1;
      param_1 = 0;
      goto LAB_005c83a2;
    case 7:
      if (7 < uVar9) {
        local_14 = local_14 + 1;
        uVar9 = uVar9 - 8;
        pbVar8 = pbVar8 + -1;
      }
      *(undefined1 **)(in_EAX + 0x34) = puVar7;
      uVar10 = FUN_005c7cf0(unaff_ESI,param_1);
      puVar7 = *(undefined1 **)(in_EAX + 0x34);
      if (*(undefined1 **)(in_EAX + 0x30) == puVar7) {
        *piVar2 = 8;
switchD_005c7e97_caseD_8:
        uVar10 = 1;
switchD_005c7e97_default:
        *(uint *)(in_EAX + 0x1c) = uVar9;
        *(uint *)(in_EAX + 0x20) = local_1c;
        unaff_ESI[1] = local_14;
      }
      else {
        *(uint *)(in_EAX + 0x20) = local_1c;
        *(uint *)(in_EAX + 0x1c) = uVar9;
        unaff_ESI[1] = local_14;
      }
      iVar5 = *unaff_ESI;
      *unaff_ESI = (int)pbVar8;
      unaff_ESI[2] = (int)(pbVar8 + (unaff_ESI[2] - iVar5));
      *(undefined1 **)(in_EAX + 0x34) = puVar7;
      FUN_005c7cf0(unaff_ESI,uVar10);
      return;
    case 8:
      goto switchD_005c7e97_caseD_8;
    case 9:
      *(uint *)(in_EAX + 0x20) = local_1c;
      *(uint *)(in_EAX + 0x1c) = uVar9;
      unaff_ESI[2] = (int)(pbVar8 + (unaff_ESI[2] - *unaff_ESI));
      unaff_ESI[1] = local_14;
      *unaff_ESI = (int)pbVar8;
      *(undefined1 **)(in_EAX + 0x34) = puVar7;
      FUN_005c7cf0(unaff_ESI,0xfffffffd);
      return;
    default:
      uVar10 = 0xfffffffe;
      goto switchD_005c7e97_default;
    }
    for (; uVar9 < (uint)piVar2[3]; uVar9 = uVar9 + 8) {
      if (local_14 == 0) goto LAB_005c840b;
      bVar1 = *pbVar8;
      local_14 = local_14 - 1;
      pbVar8 = pbVar8 + 1;
      param_1 = 0;
      local_1c = local_1c | (uint)bVar1 << ((byte)uVar9 & 0x1f);
    }
    local_c = (byte *)(piVar2[2] + (*(uint *)(&DAT_0071e8c8 + piVar2[3] * 4) & local_1c) * 8);
    local_1c = local_1c >> (local_c[1] & 0x1f);
    bVar1 = *local_c;
    uVar4 = (uint)bVar1;
    uVar9 = uVar9 - local_c[1];
    if ((bVar1 & 0x10) == 0) {
      if ((bVar1 & 0x40) != 0) {
        *piVar2 = 9;
        unaff_ESI[6] = (int)"invalid distance code";
        uVar10 = 0xfffffffd;
        goto switchD_005c7e97_default;
      }
LAB_005c813d:
      piVar2[3] = uVar4;
      piVar2[2] = (int)(local_c + *(int *)(local_c + 4) * 8);
    }
    else {
      piVar2[2] = uVar4 & 0xf;
      piVar2[3] = *(int *)(local_c + 4);
      *piVar2 = 4;
    }
LAB_005c83a8:
    iVar5 = *piVar2;
  } while( true );
}

