// FUN_00470a10 at 00470a10

undefined4 FUN_00470a10(void)

{
  uint *puVar1;
  uint uVar2;
  int in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBP;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  uint local_18;
  uint local_14 [2];
  int iStack_c;
  uint uStack_4;
  
  piVar4 = (int *)(in_EAX + 0xc);
  piVar9 = (int *)(in_EAX + 0x4c0);
  piVar7 = (int *)(in_EAX + 0x40);
  local_18 = 0;
  local_14[0] = 0;
  do {
    if (local_18 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
      piVar8 = (int *)(DAT_007691b0 + 0x48 + local_14[0]);
      piVar7[-1] = *(int *)(DAT_007691b0 + 0x78 + local_14[0]);
      *piVar7 = piVar8[0xd];
      piVar7[1] = piVar8[0xe];
      piVar7[4] = piVar8[0xb];
      piVar7[7] = piVar8[0xf];
      piVar7[0xc] = piVar8[0x10];
      piVar7[0xb] = piVar8[0x11];
      piVar7[8] = piVar8[0x16];
      piVar7[9] = piVar8[0x17];
      piVar7[10] = piVar8[0x18];
      piVar7[0xf] = piVar8[0x19];
      piVar7[0x10] = piVar8[0x1a];
      piVar7[0x11] = piVar8[0x1b];
      piVar7[0x25] = piVar8[0x1c];
      piVar7[2] = piVar8[0x12];
      piVar7[3] = piVar8[0x13];
      piVar7[5] = piVar8[0x14];
      piVar7[6] = piVar8[0x15];
      piVar9[-1] = piVar8[0xc];
      *piVar9 = piVar8[0xd];
      piVar9[1] = piVar8[0xe];
      piVar9[-2] = piVar8[0xb];
      piVar9[2] = piVar8[0xf];
      piVar9[3] = piVar8[0x10];
      piVar9[4] = piVar8[0x11];
      piVar9[9] = piVar8[0x16];
      piVar9[10] = piVar8[0x17];
      piVar9[0xb] = piVar8[0x18];
      piVar9[0xc] = piVar8[0x19];
      piVar9[0xd] = piVar8[0x1a];
      piVar9[0xe] = piVar8[0x1b];
      piVar9[0xf] = piVar8[0x1c];
      piVar9[5] = piVar8[0x12];
      piVar9[6] = piVar8[0x13];
      piVar9[7] = piVar8[0x14];
      piVar6 = (int *)*piVar4;
      piVar9[8] = piVar8[0x15];
      if (*piVar6 != 0) {
        *(int *)(*(int *)(*piVar6 + 0x8c) + 0x18) = piVar8[0xc];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x1c) = piVar8[0xd];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x20) = piVar8[0xe];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x2c) = piVar8[0xb];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x38) = piVar8[0xf];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x4c) = piVar8[0x10];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x48) = piVar8[0x11];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x3c) = piVar8[0x16];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x40) = piVar8[0x17];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x44) = piVar8[0x18];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x58) = piVar8[0x19];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x5c) = piVar8[0x1a];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x60) = piVar8[0x1b];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0xb0) = piVar8[0x1c];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x24) = piVar8[0x12];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x28) = piVar8[0x13];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x30) = piVar8[0x14];
        *(int *)(*(int *)(*(int *)*piVar4 + 0x8c) + 0x34) = piVar8[0x15];
      }
      piVar6 = (int *)*piVar4;
      if (*piVar6 != 0) {
        FUN_0048bbf0();
        iVar5 = *piVar6;
        if (*(int *)(iVar5 + 0xf0) != 0) {
          (**(code **)**(undefined4 **)(iVar5 + 0xf0))(0,*(int *)(iVar5 + 0x8c) + 0x2c);
          local_18 = 1;
          (**(code **)**(undefined4 **)(iVar5 + 0xf0))(4,&local_18);
        }
        if (piVar6[0xb] != 0) {
          FUN_0048bbf0();
        }
      }
      iVar5 = 0x1d;
      bVar11 = true;
      piVar6 = piVar9 + -0xd;
      piVar10 = piVar8;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar11 = *piVar6 == *piVar10;
        piVar6 = piVar6 + 1;
        piVar10 = piVar10 + 1;
      } while (bVar11);
      piVar6 = piVar4;
      if ((((!bVar11) && (*(int *)(*piVar4 + 0x40) == 0)) && (*(int *)(*piVar4 + 0x3c) == 0)) &&
         (iVar5 = FUN_005cbe06(piVar8,&DAT_006ed8e8), iVar5 != 0)) {
        thunk_FUN_010614d0();
        puVar3 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        uStack_4 = (uint)bVar11;
        iVar5 = (**(code **)(*(int *)*puVar3 + 4))(0xbc,8);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (iStack_c != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar5 == 0) {
          local_14[0] = 0;
        }
        else {
          local_14[0] = thunk_FUN_0106bc20();
        }
        iVar5 = piVar4[0x1f2];
        puVar1 = *(uint **)(iVar5 + 4);
        if (puVar1 == *(uint **)(iVar5 + 0xc)) {
          FUN_00596120(puVar1,local_14,1,1);
          piVar6 = unaff_EBP;
        }
        else {
          if (puVar1 != (uint *)0x0) {
            *puVar1 = local_14[0];
          }
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 4;
        }
        piVar10 = (int *)piVar6[0x1f2];
        FUN_00459f30(*piVar6,piVar10,(piVar10[1] - *piVar10 >> 2) + -1,0x4016cbe4,0x3ecccccd,1);
        if (10 < (uint)(((int *)piVar6[0x1f2])[1] - *(int *)piVar6[0x1f2] >> 2)) {
          thunk_FUN_01069680();
        }
        piVar10 = piVar9 + -0xd;
        for (iVar5 = 0x1d; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar10 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar10 = piVar10 + 1;
        }
      }
      FUN_00459d90();
      if (piVar6[0x1ec] != 0) {
        FUN_0042e480(1.0 - *(float *)(*piVar4 + 0x4c));
      }
    }
    else {
      iVar5 = *piVar4;
      if (*(int *)(iVar5 + 0x3c) != 0) {
        puVar3 = *(undefined4 **)(iVar5 + 0x3c);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + -1;
          uVar2 = puVar3[1];
          if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
            if ((int)uVar2 < 0) {
              (**(code **)*puVar3)(0);
              *(undefined4 *)(iVar5 + 0x3c) = 0;
              FUN_0045ab90();
              goto LAB_00470e37;
            }
            (**(code **)*puVar3)(1);
          }
        }
        *(undefined4 *)(iVar5 + 0x3c) = 0;
      }
      FUN_0045ab90();
    }
LAB_00470e37:
    local_18 = local_18 + 1;
    piVar4 = piVar4 + 1;
    local_14[0] = local_14[0] + 0x208;
    piVar7 = piVar7 + 0x2f;
    piVar9 = piVar9 + 0x1d;
    if (0xc2f < local_14[0]) {
      return 1;
    }
  } while( true );
}

