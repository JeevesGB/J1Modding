// FUN_004d3840 at 004d3840

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d3840(int param_1,int param_2)

{
  uint uVar1;
  void *_Src;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_ESI;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int *piStack_78;
  uint uStack_74;
  int *piStack_70;
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int iStack_5c;
  int local_54;
  undefined2 *puStack_44;
  undefined2 *puStack_40;
  int iStack_3c;
  undefined2 *puStack_38;
  int iStack_34;
  char local_24 [16];
  int iStack_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  uVar7 = 1;
  do {
    FUN_0059c000("ready%d",uVar7);
    if ((local_24[0] != '\0') &&
       (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
      do {
        iVar10 = *piVar6;
        iVar4 = FUN_005cbe06(iVar10 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004d38b1;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    iVar10 = 0;
LAB_004d38b1:
    uVar1 = uVar7 - 1;
    *(uint *)(iVar10 + 0x58) = (uint)((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= uVar1);
    FUN_0059c000("notready%d",uVar7);
    if ((local_24[0] != '\0') &&
       (piVar6 = *(int **)(param_2 + 0x5c), piVar6 != *(int **)(param_2 + 0x60))) {
      do {
        piStack_6c = (int *)*piVar6;
        iVar10 = FUN_005cbe06((int)piStack_6c + 0x38,local_24);
        piVar8 = piStack_6c;
        if (iVar10 == 0) goto LAB_004d3929;
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(param_2 + 0x60));
    }
    piVar8 = (int *)0;
LAB_004d3929:
    *(uint *)((int)piVar8 + 0x58) = (uint)((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= uVar1);
    if (uVar1 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
      FUN_0059c000("Car3d%d",uVar7);
      iVar10 = FUN_005a9910(local_24);
      *(undefined4 *)(iVar10 + 0x58) = 0;
    }
    else {
      FUN_0059c000("bph%d",uVar7);
      iVar10 = FUN_005a9910(local_24);
      *(undefined4 *)(iVar10 + 0x58) = 1;
      FUN_0059c000("Car3d%d",uVar7);
      iVar10 = FUN_005a9910(local_24);
      *(undefined4 *)(iVar10 + 0x58) = 1;
    }
    bVar12 = uVar7 < 6;
    uVar7 = uVar7 + 1;
  } while (bVar12);
  piStack_78 = (int *)(param_1 + 0x478);
  piVar8 = (int *)(param_1 + 0x4c4);
  piVar6 = (int *)(param_1 + 0x2c);
  piStack_64 = (int *)0x0;
  uStack_74 = 0;
  do {
    piStack_6c = (int *)((int)piStack_64 + 1);
    piStack_68 = piVar8;
    piStack_60 = piVar6;
    FUN_0059c000("%dInfo",piStack_6c);
    if ((local_24[0] != '\0') &&
       (piVar9 = *(int **)(param_2 + 0x5c), piVar9 != *(int **)(param_2 + 0x60))) {
      do {
        iVar10 = *piVar9;
        iVar4 = FUN_005cbe06(iVar10 + 0x38,local_24);
        if (iVar4 == 0) goto LAB_004d3a82;
        piVar9 = piVar9 + 1;
      } while (piVar9 != *(int **)(param_2 + 0x60));
    }
    iStack_5c = 0;
    iVar10 = iStack_5c;
LAB_004d3a82:
    iStack_5c = iVar10;
    if (piStack_64 < (int *)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
      piVar9 = (int *)(uStack_74 + 0x48 + DAT_007691b0);
      piVar6[-1] = *(int *)(uStack_74 + 0x78 + DAT_007691b0);
      *piVar6 = piVar9[0xd];
      piVar6[1] = piVar9[0xe];
      piVar6[4] = piVar9[0xb];
      piVar6[7] = piVar9[0xf];
      piVar6[0xc] = piVar9[0x10];
      piVar6[0xb] = piVar9[0x11];
      piVar6[8] = piVar9[0x16];
      piVar6[9] = piVar9[0x17];
      piVar6[10] = piVar9[0x18];
      piVar6[0xf] = piVar9[0x19];
      piVar6[0x10] = piVar9[0x1a];
      piVar6[0x11] = piVar9[0x1b];
      piVar6[2] = piVar9[0x12];
      piVar6[3] = piVar9[0x13];
      piVar6[5] = piVar9[0x14];
      piVar6[6] = piVar9[0x15];
      piVar8[-1] = piVar9[0xc];
      *piVar8 = piVar9[0xd];
      piVar8[1] = piVar9[0xe];
      piVar8[-2] = piVar9[0xb];
      piVar8[2] = piVar9[0xf];
      piVar8[4] = piVar9[0x11];
      piVar8[9] = piVar9[0x16];
      piVar8[10] = piVar9[0x17];
      piVar8[0xb] = piVar9[0x18];
      piVar8[0xc] = piVar9[0x19];
      piVar8[0xd] = piVar9[0x1a];
      piVar8[0xe] = piVar9[0x1b];
      piVar8[5] = piVar9[0x12];
      piVar8[6] = piVar9[0x13];
      piStack_70 = (int *)*piStack_78;
      piVar8[7] = piVar9[0x14];
      piVar8[8] = piVar9[0x15];
      if (*piStack_70 != 0) {
        FUN_0048bbf0();
        iVar10 = *piStack_70;
        if (*(int *)(iVar10 + 0xf0) != 0) {
          (**(code **)**(undefined4 **)(iVar10 + 0xf0))(0,*(int *)(iVar10 + 0x8c) + 0x2c);
          piStack_60 = (int *)0x1;
          (**(code **)**(undefined4 **)(iVar10 + 0xf0))(4,&piStack_60);
        }
        if (piStack_70[0xb] != 0) {
          FUN_0048bbf0();
        }
      }
      iVar10 = 0x1d;
      bVar12 = true;
      piVar8 = piVar8 + -0xd;
      piVar11 = piVar9;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar12 = *piVar8 == *piVar11;
        piVar8 = piVar8 + 1;
        piVar11 = piVar11 + 1;
      } while (bVar12);
      if (!bVar12) {
        iVar10 = DAT_0075e02c + 1;
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar10;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iStack_3c = DAT_0075e02c;
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = iVar10;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        DAT_0075e02c = iVar10;
        puStack_44 = (undefined2 *)FUN_004eea60(0x10);
        piVar8 = piStack_64;
        puStack_38 = puStack_44 + 8;
        *puStack_44 = 0;
        puStack_40 = puStack_44;
        FUN_0042e410();
        iVar10 = iStack_5c;
        FUN_005b2390();
        iVar10 = *(int *)(iVar10 + 0x108);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 4);
          *(undefined4 *)(iVar10 + 0x18) = 1;
          *(undefined4 *)(iVar10 + 0x1c) = 0;
          *(undefined4 *)(iVar10 + 0x20) = 0;
          *(undefined4 *)(iVar10 + 0x24) = 0x3fc00000;
        }
        if (((*(int *)(*piStack_78 + 0x40) == 0) && (*(int *)(*piStack_78 + 0x3c) == 0)) &&
           (iVar10 = FUN_005cbe06(piVar9,&DAT_006ed8e8), iVar10 != 0)) {
          piVar6 = piVar6 + -7;
          thunk_FUN_010614d0();
          if (DAT_00727ce0 != 0) {
            if ((piVar8 < (int *)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
               (*(int *)(uStack_74 + DAT_007691b0) == -1)) {
              *(int **)(param_1 + 0x74c) = piVar6;
            }
            else {
              *(int **)(param_1 + 0x750) = piVar6;
            }
          }
          iVar10 = *(int *)(param_1 + 0xc);
          piVar8 = *(int **)(iVar10 + 4);
          piStack_70 = piVar6;
          if (piVar8 == *(int **)(iVar10 + 0xc)) {
            FUN_00596120(piVar8,&piStack_70,1,1);
          }
          else {
            if (piVar8 != (int *)0x0) {
              *piVar8 = (int)piVar6;
            }
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 4;
          }
          FUN_00459f30(*piStack_78,*(undefined4 *)(param_1 + 0xc),0,0x4016cbe4,0x3ecccccd,1);
          FUN_0048e500();
          FUN_0059c000("bph%d",unaff_ESI);
          iVar10 = FUN_005a9910();
          *(undefined4 *)(iVar10 + 0x58) = 0;
          FUN_0059c000("%.0f ",(double)*(float *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x88));
          if (piStack_6c != piStack_68) {
            *(undefined2 *)piStack_6c = 0;
            piStack_68 = piStack_6c;
          }
          FUN_0040abc0();
          FUN_00429880();
          FUN_005b2390();
          iVar4 = *(int *)(iVar10 + 0x108);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 0x18) = 1;
            *(undefined4 *)(iVar4 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0x20) = 0;
            *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
          }
          FUN_004094b0();
          iVar4 = iStack_14;
          FUN_0040abc0();
          iVar5 = thunk_FUN_0105e680();
          if (iVar5 != 0) {
            FUN_0040abc0();
          }
          FUN_005b2390();
          iVar5 = *(int *)(iVar10 + 0x108);
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
            *(undefined4 *)(iVar5 + 0x18) = 1;
            *(undefined4 *)(iVar5 + 0x1c) = 0;
            *(undefined4 *)(iVar5 + 0x20) = 0;
            *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
          }
          *(undefined4 *)(iVar10 + 0x128) = 1;
          puVar2 = *(undefined4 **)(iVar4 + 0xc);
          _Dst = (void *)*puVar2;
          pvVar3 = (void *)puVar2[1];
          iVar10 = 0;
          if (_Dst != pvVar3) {
            do {
              if (iVar10 == 0) {
                _Src = (void *)((int)_Dst + 4);
                if (pvVar3 != _Src) {
                  _memmove(_Dst,_Src,(int)pvVar3 - (int)_Src);
                }
                puVar2[1] = puVar2[1] + -4;
                break;
              }
              _Dst = (void *)((int)_Dst + 4);
              iVar10 = iVar10 + 1;
            } while (_Dst != (void *)puVar2[1]);
          }
          piVar6 = piStack_68 + -0xd;
          for (iVar10 = 0x1d; iVar10 != 0; iVar10 = iVar10 + -1) {
            *piVar6 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar6 = piVar6 + 1;
          }
          piVar6 = piStack_60;
          if (iStack_34 != 0) {
            FUN_0059ade0();
            piVar6 = piStack_60;
          }
        }
        if (puStack_44 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
    }
    else {
      piStack_68 = piVar8;
      if (*(undefined2 **)(iStack_5c + 0x10c) != *(undefined2 **)(iStack_5c + 0x110)) {
        **(undefined2 **)(iStack_5c + 0x10c) = 0;
        *(undefined4 *)(iStack_5c + 0x110) = *(undefined4 *)(iStack_5c + 0x10c);
      }
    }
    piStack_64 = piStack_6c;
    piStack_78 = piStack_78 + 1;
    uStack_74 = uStack_74 + 0x208;
    piVar6 = piVar6 + 0x2f;
    piVar8 = piStack_68 + 0x1d;
    if (0xc2f < uStack_74) {
      if (local_54 != 0) {
        piStack_68 = piVar8;
        piStack_60 = piVar6;
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

