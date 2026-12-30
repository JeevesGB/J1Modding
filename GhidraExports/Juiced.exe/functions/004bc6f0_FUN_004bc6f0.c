// FUN_004bc6f0 at 004bc6f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bc6f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  float local_5c;
  
  iVar1 = SUB_0075dc74[0x20];
  FUN_004094b0();
  iVar2 = *(int *)(iVar1 + 8 + param_2 * 4);
  iVar1 = *(int *)(iVar2 + 0x70);
  local_5c = 0.0;
  if (unaff_EDI != 8) {
    iVar3 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
    if (iVar3 == 4) {
      FUN_0042e410();
    }
    else {
      FUN_0040abc0();
      FUN_00429880((&DAT_007605f0)[unaff_EDI * 4]);
    }
    switch(unaff_EDI) {
    case 0:
    case 4:
      local_5c = 20.0;
      break;
    case 1:
    case 7:
      local_5c = -25.0;
      break;
    case 2:
      if (param_3 == 0) {
        local_5c = -35.0;
      }
      else {
        local_5c = -((float)iVar1 - (float)(DAT_00717ed0 + -0x14));
      }
      break;
    case 3:
      local_5c = -30.0;
      break;
    case 5:
      local_5c = 10.0;
      break;
    case 6:
      local_5c = 30.0;
      break;
    case 8:
      local_5c = 50.0;
    }
    FUN_0040abc0();
    FUN_00429880(DAT_0075f430);
    FUN_0040abc0();
    if (0.0 < local_5c) {
      FUN_0040abc0();
    }
    FUN_0059c000(&DAT_006ee9c4,(int)ROUND(local_5c));
    FUN_0040abc0();
    _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
    _DAT_007217ec = local_5c;
    _DAT_007217e4 = param_2;
    _DAT_007217f0 = local_5c * 0.02;
    _DAT_007217f4 = _DAT_007217e8 + local_5c;
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

