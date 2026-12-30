// FUN_006139f1 at 006139f1

int FUN_006139f1(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  
  pcVar5 = (code *)0x0;
  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 8) & 0xffff0000;
  if (*(short *)(param_3 + 10) == 0) {
    if (uVar4 == 0x54580000) {
      if (*(short *)(param_2 + 4) == 2) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_006114b2;
        }
        else if (sVar1 == 1) {
          pcVar5 = FUN_006113f8;
        }
        else if (sVar1 == 2) {
          pcVar5 = FUN_0061145c;
        }
        else if (sVar1 == 3) {
          pcVar5 = FUN_006114b2;
        }
      }
      goto LAB_00613c40;
    }
    if (uVar4 == 0xfffe0000) {
      sVar1 = *(short *)(param_2 + 4);
      if (sVar1 == 0) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_0061155e;
          goto LAB_00613c40;
        }
        if (sVar1 != 1) {
          if (sVar1 == 2) {
            pcVar5 = FUN_0061157c;
          }
          else if (sVar1 == 3) {
            pcVar5 = FUN_006115bd;
          }
          goto LAB_00613c40;
        }
        goto LAB_00613c3b;
      }
      if (sVar1 == 1) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar5 = FUN_0061160f;
          goto LAB_00613c40;
        }
        if (sVar1 == 1) {
          pcVar5 = FUN_0061162d;
          goto LAB_00613c40;
        }
        if (sVar1 != 2) {
          if (sVar1 == 3) {
            pcVar5 = FUN_00611671;
          }
          goto LAB_00613c40;
        }
        goto LAB_00613b68;
      }
      if (sVar1 != 2) goto LAB_00613c40;
      uVar4 = (uint)*(ushort *)(param_3 + 2);
      if (uVar4 == 0) {
        pcVar5 = FUN_006116d7;
        goto LAB_00613c40;
      }
      if (uVar4 == 1) {
        pcVar5 = FUN_006116f5;
        goto LAB_00613c40;
      }
      iVar2 = uVar4 - 2;
      if (iVar2 == 0) {
        pcVar5 = FUN_0061173f;
        goto LAB_00613c40;
      }
      goto LAB_00613b1a;
    }
    if (uVar4 != 0xffff0000) goto LAB_00613c40;
    sVar1 = *(short *)(param_2 + 4);
    if (sVar1 == 0) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar5 = FUN_0061177a;
        goto LAB_00613c40;
      }
      if (sVar1 != 1) {
        if (sVar1 == 2) {
          pcVar5 = FUN_00611798;
        }
        else if (sVar1 == 3) {
          pcVar5 = FUN_006117d9;
        }
        goto LAB_00613c40;
      }
      goto LAB_00613adf;
    }
    if (sVar1 == 1) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar5 = FUN_006112d1;
        goto LAB_00613c40;
      }
      if (sVar1 == 1) {
        pcVar5 = FUN_0061128d;
        goto LAB_00613c40;
      }
      if (sVar1 != 2) {
        if (sVar1 == 3) {
          pcVar5 = FUN_006112ef;
        }
        goto LAB_00613c40;
      }
      goto LAB_00613c1d;
    }
    if (sVar1 != 2) goto LAB_00613c40;
    uVar4 = (uint)*(ushort *)(param_3 + 2);
    if (uVar4 == 0) {
      pcVar5 = FUN_006113da;
      goto LAB_00613c40;
    }
    if (uVar4 == 1) {
      pcVar5 = FUN_00611355;
      goto LAB_00613c40;
    }
    iVar2 = uVar4 - 2;
    if (iVar2 == 0) {
      pcVar5 = FUN_0061139f;
      goto LAB_00613c40;
    }
  }
  else {
    if (uVar4 == 0xfffe0000) {
      if (*(ushort *)(param_2 + 4) == 0) {
LAB_00613c3b:
        pcVar5 = FUN_0061155e;
        goto LAB_00613c40;
      }
      iVar2 = *(ushort *)(param_2 + 4) - 1;
      if (iVar2 == 0) {
LAB_00613b68:
        pcVar5 = FUN_0061160f;
        goto LAB_00613c40;
      }
LAB_00613b1a:
      if (iVar2 == 1) {
        pcVar5 = FUN_006116d7;
      }
      goto LAB_00613c40;
    }
    if (uVar4 != 0xffff0000) goto LAB_00613c40;
    if (*(ushort *)(param_2 + 4) == 0) {
LAB_00613adf:
      pcVar5 = FUN_0061177a;
      goto LAB_00613c40;
    }
    iVar2 = *(ushort *)(param_2 + 4) - 1;
    if (iVar2 == 0) {
LAB_00613c1d:
      pcVar5 = FUN_006112d1;
      goto LAB_00613c40;
    }
  }
  if (iVar2 == 1) {
    pcVar5 = FUN_006113da;
  }
LAB_00613c40:
  iVar2 = FUN_004eea60(0x44);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00610f17(param_1,param_2,param_3,pcVar5,param_4);
  }
  if (iVar2 != 0) {
    iVar3 = FUN_00613c89();
    if (-1 < iVar3) {
      return iVar2;
    }
    FUN_006114ef(1);
  }
  return 0;
}

