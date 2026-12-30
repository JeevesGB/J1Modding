// FUN_00649d58 at 00649d58

undefined4
FUN_00649d58(undefined4 param_1,float *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *local_8;
  
  uVar6 = 0;
  local_8 = (float *)0x0;
  if (*(int *)(param_4 + 4) == 0xd) {
    iVar1 = *(int *)(param_4 + 0x20);
    if (*(int *)(iVar1 + 4) == 1) {
      uVar5 = (int)param_2 << 4;
      local_8 = (float *)FUN_004eea60(uVar5);
      if (local_8 == (float *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        pfVar7 = local_8;
        for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pfVar7 = 0.0;
          pfVar7 = pfVar7 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)pfVar7 = 0;
          pfVar7 = (float *)((int)pfVar7 + 1);
        }
        if (param_2 != (float *)0x0) {
          param_4 = (int)param_2;
          pfVar7 = local_8;
          iVar4 = param_3;
          param_2 = local_8;
          do {
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              iVar2 = *(int *)(iVar1 + 8);
              if (*(int *)(iVar2 + 0x10) == 3) {
                *pfVar7 = (float)*(double *)(iVar2 + 0x18);
              }
              else {
                *pfVar7 = *(float *)(iVar2 + 0x18);
              }
              iVar1 = *(int *)(iVar1 + 0xc);
              pfVar7 = pfVar7 + 1;
            }
            pfVar7 = param_2 + 4;
            param_4 = param_4 + -1;
            iVar4 = param_3;
            param_2 = pfVar7;
          } while (param_4 != 0);
        }
        uVar6 = FUN_00649952(local_8,uVar5,6,param_5);
      }
    }
    FUN_004eead0(local_8);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

