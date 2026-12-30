// FUN_004f65e0 at 004f65e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004f65e0(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x364) != 0) {
    param_2 = *(float *)(param_1 + 0x398) - param_2;
    *(float *)(param_1 + 0x398) = param_2;
    if (param_2 < 0.0) {
      *(undefined4 *)(param_1 + 0x398) = 0;
    }
    if (((*(float *)(param_1 + 0x344) <= 0.0) || (uVar1 = *(uint *)(param_1 + 0x368), uVar1 == 0))
       || (*(int *)(param_1 + 0x33c) == 0)) {
      if (((*(float *)(param_1 + 0x344) < 0.1) &&
          (*(float *)(param_1 + 0x358) * 9.549296 <
           _DAT_00724684 * *(float *)(*(int *)(param_1 + 200) + 0x160))) &&
         ((2 < *(uint *)(param_1 + 0x368) &&
          ((*(int *)(param_1 + 0x33c) != 0 && (*(float *)(param_1 + 0x398) == 0.0)))))) {
        *(undefined4 *)(param_1 + 0x398) = 0x3f000000;
        FUN_004f7480();
        return;
      }
    }
    else {
      fVar2 = *(float *)(param_1 + 0x358) * 9.549296;
      iVar4 = *(int *)(param_1 + 200);
      if ((fVar2 <= *(float *)(iVar4 + 0x160) * 1.02) ||
         (iVar3 = thunk_FUN_01060400(), iVar3 - 1U <= uVar1)) {
        if ((0.6 < *(float *)(param_1 + 0x344)) &&
           (((fVar2 < _DAT_00724680 * *(float *)(iVar4 + 0x160) && (2 < uVar1)) &&
            (*(float *)(param_1 + 0x398) == 0.0)))) {
          FUN_004f7480();
          return;
        }
      }
      else if (((uVar1 != 2) || (ABS(*(float *)(param_1 + 0x354)) <= 0.5)) ||
              (iVar4 = thunk_FUN_010669c0(), 12.0 <= *(float *)(iVar4 + 8))) {
        *(undefined4 *)(param_1 + 0x398) = DAT_0072467c;
        iVar4 = thunk_FUN_010669c0();
        if ((0.894 < *(float *)(iVar4 + 8)) || (*(uint *)(param_1 + 0x368) < 2)) {
          FUN_004f7480();
        }
      }
    }
  }
  return;
}

