// FUN_004dfca0 at 004dfca0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004dfca0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float local_10;
  float local_c;
  
  if ((_DAT_007a16f8 & 1) == 0) {
    _DAT_007a16f8 = _DAT_007a16f8 | 1;
    DAT_007a16d4 = 0xffffffff;
    DAT_007a16db = 0xff;
    DAT_007a16da = 0xff;
    DAT_007a16d9 = 0x37;
    DAT_007a16d8 = 0x37;
    DAT_007a16df = 0xff;
    DAT_007a16de = 0x37;
    DAT_007a16dd = 0xff;
    DAT_007a16dc = 0x37;
    DAT_007a16e3 = 0xff;
    DAT_007a16e2 = 0x9b;
    DAT_007a16e1 = 0x9b;
    DAT_007a16e0 = 0xff;
    DAT_007a16e7 = 0xff;
    DAT_007a16e6 = 0xff;
    DAT_007a16e5 = 0xff;
    DAT_007a16e4 = 0x37;
    DAT_007a16eb = 0xff;
    DAT_007a16ea = 0xff;
    DAT_007a16e9 = 0x37;
    DAT_007a16e8 = 0xff;
    DAT_007a16ef = 0xff;
    DAT_007a16ee = 0x37;
    DAT_007a16ed = 0xff;
    DAT_007a16ec = 0xff;
    DAT_007a16f3 = 0xff;
    DAT_007a16f2 = 0xff;
    DAT_007a16f1 = 0x9b;
    DAT_007a16f0 = 0x9b;
    DAT_007a16f7 = 0xff;
    DAT_007a16f6 = 0x9b;
    DAT_007a16f5 = 0xff;
    DAT_007a16f4 = 0xff;
  }
  FUN_004e0060(0,0,0x3f800000,0,DAT_007a16d4);
  FUN_004e0060(0x3f800000,0,0x3f800000,0x3f800000,DAT_007a16d4);
  FUN_004e0060(0x3f800000,0x3f800000,0,0x3f800000,DAT_007a16d4);
  FUN_004e0060(0,0x3f800000,0,0,DAT_007a16d4);
  iVar2 = 1;
  piVar6 = (int *)(param_1 + 0x18);
  do {
    if (*piVar6 != 0) {
      FUN_004e0060(0,0x3d888889,0x3f800000,0x3d888889,0xff00b4ff);
      FUN_004e0060(0,0x3e4ccccd,0x3f800000,0x3e4ccccd,0xff00b4ff);
      FUN_004e0060(0,0x3ecccccd,0x3f800000,0x3ecccccd,0xff00b4ff);
      FUN_004e0060(0,0x3f2aaaab,0x3f800000,0x3f2aaaab,0xff00b4ff);
      FUN_005a9aa0(param_2,"RESPTXT",0);
      goto LAB_004dfe56;
    }
    iVar2 = iVar2 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar2 < 9);
  piVar6 = *(int **)(param_2 + 0x5c);
  if (piVar6 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar6;
      iVar3 = FUN_005ca650(iVar2 + 0x38,"RESPTXT");
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 0x60));
  }
LAB_004dfe56:
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x14 + iVar2 * 4) != 0) {
      local_c = 0.0;
      iVar3 = 0;
      do {
        iVar5 = *(int *)(DAT_00727c20 + 0x7c);
        iVar4 = *(int *)(iVar5 + 0x708) + iVar3;
        if (iVar2 == 0) {
          local_10 = *(float *)(iVar5 + (iVar4 % 0x32) * 4);
          iVar5 = FUN_004e05d0();
          local_10 = local_10 / (float)iVar5;
          fVar1 = *(float *)(*(int *)(DAT_00727c20 + 0x7c) +
                            ((*(int *)(*(int *)(DAT_00727c20 + 0x7c) + 0x708) + 1 + iVar3) % 0x32) *
                            4);
          iVar5 = FUN_004e05d0();
          fVar1 = fVar1 / (float)iVar5;
        }
        else {
          local_10 = *(float *)(iVar5 + (iVar4 % 0x32 + iVar2 * 0x32) * 4) * 0.00066666666;
          fVar1 = *(float *)(iVar5 + ((*(int *)(iVar5 + 0x708) + 1 + iVar3) % 0x32 + iVar2 * 0x32) *
                                     4) * 0.00066666666;
        }
        FUN_004e0060(local_c,local_10,local_c + 0.02,fVar1,(&DAT_007a16d4)[iVar2]);
        iVar3 = iVar3 + 1;
        local_c = local_c + 0.02;
      } while (iVar3 < 0x31);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return 1;
}

