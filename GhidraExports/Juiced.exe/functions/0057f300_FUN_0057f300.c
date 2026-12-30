// FUN_0057f300 at 0057f300

bool FUN_0057f300(int param_1,int param_2,int *param_3,short *param_4,double *param_5)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_var;
  short *extraout_EDX;
  int iVar6;
  float10 fVar7;
  float10 extraout_ST1;
  short *psVar8;
  short *psVar9;
  int iVar10;
  short *psStack_3c;
  int iStack_38;
  short *psStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  double dStack_24;
  undefined1 local_1c [4];
  int iStack_18;
  
  iVar5 = *param_3;
  iVar2 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  *param_5 = 0.0;
  dStack_24 = (double)(ulonglong)dStack_24._0_4_;
  iVar4 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0x10))(*(int **)(iVar2 + 0x2c),0,local_1c);
  if (iVar4 < 0) {
    if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
      return false;
    }
    (**(code **)(param_1 + 0x4c))(param_1);
    (**(code **)(param_1 + 0x18))(param_1);
    return false;
  }
  iVar4 = (int)(((ulonglong)((*(uint *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x34)) + iStack_28) %
                (ulonglong)*(uint *)(iVar2 + 0x30)) / ZEXT48(DAT_007a32e8));
  if (iVar5 / DAT_007a32ec <= iVar4) {
    iVar4 = iVar5 / DAT_007a32ec;
  }
  if (iVar4 == 0) {
    return false;
  }
  iStack_18 = (int)DAT_007a32e8 * iVar4;
  if (*(int *)(iVar2 + 0x24) == 0) goto LAB_0057f574;
  iVar5 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0x20))
                    (*(int **)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0x34),iStack_18,&iStack_30,
                     &psStack_34,&iStack_38,&psStack_3c,0);
  if (iVar5 < 0) goto LAB_0057f3d2;
  FUN_00580230();
  fVar7 = (float10)FUN_00580230();
  dStack_24 = (double)fVar7;
  fVar7 = extraout_ST1;
  if (extraout_ST1 <= (float10)dStack_24) {
    fVar7 = (float10)dStack_24;
  }
  *param_5 = (double)fVar7;
  sVar1 = *(short *)(iVar2 + 0x40);
  if (fVar7 < (float10)*(double *)(iVar2 + 0x48)) {
    uStack_2c = (uint)((ushort)(sVar1 - *(short *)(iVar2 + 0x50)) < 0x14);
    if (uStack_2c != 0) goto LAB_0057f462;
  }
  else {
    uStack_2c = 1;
    *(short *)(iVar2 + 0x50) = sVar1;
LAB_0057f462:
    *param_4 = sVar1;
    iVar10 = 0;
    iVar5 = iStack_30;
    psVar8 = psStack_34;
    if (0 < iVar4) {
      do {
        uVar3 = (undefined2)((uint)param_4 >> 0x10);
        if ((*(double *)(iVar2 + 0x38) < 1.0) && (iVar6 = 0, 0 < DAT_007a32f0)) {
          do {
            dStack_24 = (double)CONCAT44(dStack_24._4_4_,(int)*(short *)(iVar5 + iVar6 * 2));
            uVar3 = FUN_005c9ea0();
            *(undefined2 *)(iVar5 + iVar6 * 2) = uVar3;
            iVar6 = iVar6 + 1;
            uVar3 = extraout_var;
          } while (iVar6 < DAT_007a32f0);
        }
        if (*(code **)(param_1 + 0x50) != (code *)0x0) {
          (**(code **)(param_1 + 0x50))
                    (param_1,iVar5,CONCAT22(uVar3,*(short *)(iVar2 + 0x40) + (short)iVar10));
        }
        (*DAT_0075c91c)(DAT_007a32ec * iVar10 + param_2,iVar5);
        param_4 = psStack_3c;
        iVar6 = iStack_38;
        psVar9 = psStack_3c;
        if (DAT_007a32e8 < psVar8) {
          param_4 = extraout_EDX;
          iVar6 = iVar5 + DAT_007a32f0 * 2;
          psVar9 = (short *)((int)psVar8 - (int)DAT_007a32e8);
        }
        iVar10 = iVar10 + 1;
        iVar5 = iVar6;
        psVar8 = psVar9;
      } while (iVar10 < iVar4);
    }
  }
  iVar5 = (**(code **)(**(int **)(iVar2 + 0x2c) + 0x2c))
                    (*(int **)(iVar2 + 0x2c),iStack_30,psStack_34,iStack_38,psStack_3c);
  if (iVar5 < 0) {
LAB_0057f3d2:
    if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
      return false;
    }
    (**(code **)(param_1 + 0x4c))(param_1);
    (**(code **)(param_1 + 0x18))(param_1);
    return false;
  }
LAB_0057f574:
  iVar5 = DAT_007a32ec * iVar4;
  *(short *)(iVar2 + 0x40) = *(short *)(iVar2 + 0x40) + (short)iVar4;
  *(uint *)(iVar2 + 0x34) = (uint)(*(int *)(iVar2 + 0x34) + iStack_18) % *(uint *)(iVar2 + 0x30);
  *param_3 = iVar5;
  return uStack_2c != 0;
}

