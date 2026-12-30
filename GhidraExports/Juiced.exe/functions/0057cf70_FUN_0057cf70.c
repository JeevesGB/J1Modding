// FUN_0057cf70 at 0057cf70

int FUN_0057cf70(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  u_short uVar4;
  byte *in_EAX;
  uint uVar5;
  u_short *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  u_short *puVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int local_14;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar1 = *in_EAX;
  puVar11 = (u_short *)(in_EAX + 5);
  iVar10 = param_3 + -5;
  *(byte *)(param_2 + 0x15) = bVar1;
  if ((bVar1 & 0x10) != 0) {
    puVar11 = (u_short *)(in_EAX + 7);
    iVar10 = param_3 + -7;
  }
  if ((bVar1 & 2) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)puVar11;
    puVar11 = puVar11 + 2;
    iVar10 = iVar10 + -4;
  }
  if ((bVar1 & 0x20) == 0) {
    uVar4 = *(u_short *)(param_1 + 0x4a0);
  }
  else {
    uVar4 = *puVar11;
    puVar11 = puVar11 + 1;
    iVar10 = iVar10 + -2;
  }
  *(undefined4 *)(param_2 + 8) = uVar9;
  *(u_short *)(param_2 + 0xc) = uVar4;
  if ((bVar1 & 8) != 0) {
    uVar9 = *(undefined4 *)puVar11;
    puVar11 = puVar11 + 2;
    iVar10 = iVar10 + -4;
    *(undefined4 *)(param_2 + 0x10) = uVar9;
  }
  if ((bVar1 & 0x40) != 0) {
    iVar2 = **(int **)(param_1 + 8);
    local_14 = 0;
    if (0 < iVar2) {
      do {
        puVar13 = (undefined4 *)
                  (*(int *)(*(int *)(param_1 + 8) + 8) * local_14 +
                  *(int *)(*(int *)(param_1 + 8) + 0x14));
        iVar3 = puVar13[1];
        if (iVar3 == 0) {
          if (param_4 != 0) {
            uVar5 = (uint)(byte)*puVar11;
            puVar11 = (u_short *)((int)puVar11 + 1);
            iVar10 = iVar10 + -1;
            if (uVar5 != 0xff) {
              if ((int)uVar5 < *(int *)(param_1 + 0x478)) {
                FUN_00569d80(param_2,*(undefined4 *)(param_1 + 0x7c + uVar5 * 4));
              }
              goto LAB_0057d0e5;
            }
          }
          local_8 = FUN_0057c3e0();
          local_4 = FUN_0057c3e0();
          FUN_0057e090(&local_8);
          puVar6 = puVar11;
          do {
            uVar4 = *puVar6;
            puVar6 = (u_short *)((int)puVar6 + 1);
          } while ((byte)uVar4 != 0);
          pbVar8 = (byte *)((int)puVar6 + (1 - (int)((int)puVar11 + 1)));
          puVar11 = (u_short *)((int)puVar11 + (int)pbVar8);
          iVar10 = iVar10 - (int)pbVar8;
        }
        else if (iVar3 == 1) {
          FUN_00569dc0(param_2,*puVar13,(byte)*puVar11);
          puVar11 = (u_short *)((int)puVar11 + 1);
          iVar10 = iVar10 + -1;
        }
        else if (iVar3 == 2) {
          uVar4 = ntohs(*puVar11);
          FUN_00569dc0(param_2,*puVar13,uVar4);
          puVar11 = puVar11 + 1;
          iVar10 = iVar10 + -2;
        }
LAB_0057d0e5:
        local_14 = local_14 + 1;
      } while (local_14 < iVar2);
    }
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
  }
  if ((char)bVar1 < '\0') {
    bVar1 = (byte)*puVar11;
    for (; (bVar1 != 0 && (0 < iVar10));
        iVar10 = (iVar10 - (int)pbVar7) - (int)(pbVar8 + (1 - (int)(pbVar12 + 1)))) {
      puVar6 = puVar11;
      do {
        uVar4 = *puVar6;
        puVar6 = (u_short *)((int)puVar6 + 1);
      } while ((byte)uVar4 != 0);
      pbVar7 = (byte *)((int)puVar6 + (1 - (int)((int)puVar11 + 1)));
      pbVar12 = (byte *)((int)puVar11 + (int)pbVar7);
      local_8 = FUN_0057c3e0();
      local_4 = FUN_0057c3e0();
      FUN_0057e090(&local_8);
      pbVar8 = pbVar12;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
      } while (bVar1 != 0);
      puVar11 = (u_short *)(pbVar12 + (int)(pbVar8 + (1 - (int)(pbVar12 + 1))));
      bVar1 = (byte)*puVar11;
    }
    iVar10 = iVar10 + -1;
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 2;
  }
  return param_3 - iVar10;
}

