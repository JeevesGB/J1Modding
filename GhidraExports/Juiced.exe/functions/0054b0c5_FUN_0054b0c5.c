// FUN_0054b0c5 at 0054b0c5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054b0c5(undefined4 param_1,undefined4 param_2,uint *param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *unaff_EBX;
  int *unaff_EBP;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    do {
      if ((_DAT_0079f95c & 1) == 0) {
        _DAT_0079f95c = _DAT_0079f95c | 1;
      }
      DAT_0079e1e8 = 0;
      FUN_0054af40(param_5,param_6,param_7);
      uVar3 = 2;
      if (2 < DAT_0079e1e8) {
        piVar2 = &DAT_0079e214;
        do {
          if (300 - *unaff_EBP < 4) {
            return;
          }
          piVar1 = unaff_EBP + *unaff_EBP * 5 + 1;
          *piVar1 = DAT_0079e1ec;
          piVar1[1] = DAT_0079e1f0;
          piVar1[2] = DAT_0079e1f4;
          piVar1[3] = DAT_0079e1f8;
          piVar1[4] = DAT_0079e1fc;
          *unaff_EBP = *unaff_EBP + 1;
          piVar1 = unaff_EBP + *unaff_EBP * 5 + 1;
          *piVar1 = piVar2[-5];
          piVar1[1] = piVar2[-4];
          piVar1[2] = piVar2[-3];
          piVar1[3] = piVar2[-2];
          piVar1[4] = piVar2[-1];
          *unaff_EBP = *unaff_EBP + 1;
          piVar1 = unaff_EBP + *unaff_EBP * 5 + 1;
          *piVar1 = *piVar2;
          piVar1[1] = piVar2[1];
          piVar1[2] = piVar2[2];
          piVar1[3] = piVar2[3];
          piVar1[4] = piVar2[4];
          *unaff_EBP = *unaff_EBP + 1;
          uVar3 = uVar3 + 1;
          piVar2 = piVar2 + 5;
          unaff_EBX = param_3;
        } while (uVar3 < DAT_0079e1e8);
      }
      param_4 = param_4 + 3;
    } while (param_4 < *unaff_EBX);
  }
  return;
}

