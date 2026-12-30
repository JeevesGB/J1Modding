// FUN_0051e070 at 0051e070

void __fastcall FUN_0051e070(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  ushort *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float unaff_EBP;
  int iVar10;
  int unaff_retaddr;
  float fStack_64;
  undefined4 uStack_60;
  ushort *puStack_5c;
  int *piStack_58;
  int iStack_50;
  undefined4 *puStack_4c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  ushort *puStack_8;
  undefined4 *puStack_4;
  
  (**(code **)**(undefined4 **)(param_1 + 0x4c))();
  uStack_14 = puStack_4[1];
  uStack_18 = *puStack_4;
  puStack_4c = &uStack_18;
  uStack_10 = 0;
  iStack_50 = 1;
  (**(code **)**(undefined4 **)(param_1 + 0x4c))();
  iVar10 = *(int *)(*(int *)(param_1 + 0x48) + 0x1ec);
  if (iVar10 != DAT_0075e124) {
    piStack_58 = *(int **)(*(int *)(iVar10 + 0xc) + 2000);
    puStack_5c = (ushort *)0x51e0e0;
    (**(code **)(*piStack_58 + 0x15c))();
    DAT_0075e124 = iVar10;
  }
  puVar6 = puStack_8;
  iStack_28 = 0;
  if (unaff_retaddr != 0) {
    iStack_28 = *(int *)(unaff_retaddr + 0xc);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x24) = 1;
  piStack_58 = (int *)0x0;
  puStack_8 = (ushort *)0x0;
  puStack_5c = (ushort *)0x51e12f;
  FUN_0051bf30();
  uStack_60 = *(int **)(*(int *)(param_1 + 0x48) + 2000);
  puStack_5c = (ushort *)*DAT_0075e138;
  (**(code **)(*uStack_60 + 0x1a0))();
  piVar2 = *(int **)(*(int *)(param_1 + 0x48) + 2000);
  fStack_64 = 2.24208e-44;
  (**(code **)(*piVar2 + 400))(piVar2,0,**(undefined4 **)(param_1 + 0x50),0);
  uVar1 = *puVar6;
  do {
    if (uVar1 == 0) {
      piVar2 = *(int **)(param_1 + 0x50);
      if ((piVar2[8] != 0) && (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x30))(piVar3);
        piVar2[8] = 0;
      }
      if (iStack_28 != 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 0x48) + 2000);
        (**(code **)(*piVar2 + 0x148))(piVar2,4,0,0,iStack_28 * 4,0,iStack_28 * 2);
      }
      (**(code **)(**(int **)(param_1 + 0x4c) + 4))(0,0);
      return;
    }
    uVar1 = *puStack_5c;
    if (uVar1 == 0x20) {
      iVar9 = *(int *)(param_1 + 0x34);
      iVar10 = *(int *)(param_1 + 0x34);
LAB_0051e460:
      fVar4 = (float)iVar10;
      if (iVar9 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
    }
    else {
      iVar10 = *(int *)(param_1 + 0x30);
      iVar8 = *(int *)(param_1 + 0x24);
      iVar9 = *(int *)(*(int *)(param_1 + 0x24) + 4);
      while (iVar9 != 0) {
        if (*(ushort *)(iVar9 + 0x10) < uVar1) {
          iVar9 = *(int *)(iVar9 + 0xc);
        }
        else {
          iVar8 = iVar9;
          iVar9 = *(int *)(iVar9 + 8);
        }
      }
      if ((iVar8 == *(int *)(param_1 + 0x24)) || (uVar1 < *(ushort *)(iVar8 + 0x10))) {
        iVar8 = *(int *)(param_1 + 0x24);
      }
      if (iVar8 != *(int *)(param_1 + 0x24)) {
        iVar10 = *(int *)(iVar8 + 0x14);
      }
      piStack_58 = (int *)0x0;
      if (iStack_20 != 0) {
        fVar4 = ABS(unaff_EBP - *(float *)(iStack_20 + 8));
        uStack_60 = piStack_24;
        fVar5 = (float)((uint)piStack_24 >> 0x18) * 0.003921569;
        if (fVar4 < *(float *)(iStack_20 + 0x14)) {
          piStack_58 = (int *)(1.0 - fVar4 / *(float *)(iStack_20 + 0x14));
          fVar4 = 1.0 - (float)piStack_58;
          if (0.0 <= fVar4) {
            if (fVar5 < fVar4) {
              fVar4 = fVar5;
            }
          }
          else {
            fVar4 = 0.0;
          }
          uStack_60._0_3_ = SUB43(piStack_24,0);
          if ((DAT_0079d5c8 & 2) == 0) {
            uStack_60 = (int *)CONCAT13((char)(int)ROUND(fVar4 * 255.0),(undefined3)uStack_60);
          }
          else {
            uStack_60 = (int *)CONCAT13((char)(int)ROUND(fVar4 * 255.0),(undefined3)uStack_60);
          }
        }
        (**(code **)**(undefined4 **)(param_1 + 0x4c))(0,&uStack_60);
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0x44) + *(int *)(iVar10 + 0x2c) * 4);
      if (((iVar9 != iStack_50) || (iVar9 = iStack_50, iStack_28 == 8)) || (iStack_20 != 0)) {
        iStack_50 = iVar9;
        if (iStack_28 != 0) {
          piVar2 = *(int **)(param_1 + 0x50);
          if ((piVar2[8] != 0) && (piVar3 = (int *)*piVar2, piVar3 != (int *)0x0)) {
            (**(code **)(*piVar3 + 0x30))(piVar3);
            piVar2[8] = 0;
          }
          piVar2 = *(int **)(*(int *)(param_1 + 0x48) + 2000);
          (**(code **)(*piVar2 + 0x148))(piVar2,4,0,0,iStack_28 * 4,0,iStack_28 * 2);
          *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x24) = 1;
          puStack_4c = (undefined4 *)FUN_0051bf30(0);
        }
        (**(code **)(**(int **)(param_1 + 0x4c) + 4))
                  (0,*(undefined4 *)(*(int *)(param_1 + 0x44) + *(int *)(iVar10 + 0x2c) * 4));
      }
      FUN_00523a10();
      fVar4 = (float)piStack_58 * 0.0;
      pfVar7 = (float *)(puStack_4c + iStack_28 * 0x10);
      *pfVar7 = ((float)*(int *)(iVar10 + 0xc) + fStack_64) - fVar4;
      pfVar7[1] = (float)*(int *)(iVar10 + 0x10) - fVar4;
      pfVar7[2] = *(float *)(iVar10 + 0x1c);
      pfVar7[3] = *(float *)(iVar10 + 0x20);
      fVar5 = (float)*(int *)(iVar10 + 4);
      if (*(int *)(iVar10 + 4) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      pfVar7[4] = fVar5 + (float)*(int *)(iVar10 + 0xc) + fVar4 + fStack_64;
      pfVar7[5] = (float)*(int *)(iVar10 + 0x10) - fVar4;
      pfVar7[6] = *(float *)(iVar10 + 0x24);
      pfVar7[7] = *(float *)(iVar10 + 0x20);
      pfVar7[8] = ((float)*(int *)(iVar10 + 0xc) + fStack_64) - fVar4;
      fVar5 = (float)*(int *)(iVar10 + 8);
      if (*(int *)(iVar10 + 8) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      pfVar7[9] = fVar5 + (float)*(int *)(iVar10 + 0x10) + fVar4;
      pfVar7[10] = *(float *)(iVar10 + 0x1c);
      pfVar7[0xb] = *(float *)(iVar10 + 0x28);
      fVar5 = (float)*(int *)(iVar10 + 4);
      if (*(int *)(iVar10 + 4) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      pfVar7[0xc] = fVar5 + (float)*(int *)(iVar10 + 0xc) + fVar4 + fStack_64;
      fVar5 = (float)*(int *)(iVar10 + 8);
      if (*(int *)(iVar10 + 8) < 0) {
        fVar5 = fVar5 + 4.2949673e+09;
      }
      iStack_28 = iStack_28 + 1;
      pfVar7[0xd] = fVar5 + (float)*(int *)(iVar10 + 0x10) + fVar4;
      pfVar7[0xe] = *(float *)(iVar10 + 0x24);
      pfVar7[0xf] = *(float *)(iVar10 + 0x28);
      if (*(int *)(param_1 + 0x10) == 0) {
        if (puStack_5c[1] == 0) {
          iVar9 = *(int *)(iVar10 + 4);
          iVar10 = *(int *)(iVar10 + 4);
          goto LAB_0051e460;
        }
        fVar4 = (float)*(int *)(iVar10 + 0x14);
      }
      else {
        fVar4 = (float)*(int *)(param_1 + 0x14);
      }
    }
    fStack_64 = fVar4 + fStack_64;
    puStack_5c = puStack_5c + 1;
    uVar1 = *puStack_5c;
    unaff_EBP = unaff_EBP + 1.0;
  } while( true );
}

