// FUN_00580ba0 at 00580ba0

uint __fastcall FUN_00580ba0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  uVar4 = 0;
  if (param_2[1] < param_1 + param_2[2] * 8 + param_2[3]) {
    param_2[5] = 1;
  }
  if (param_2[5] == 0) {
    if (param_1 != 0) {
      local_4 = param_1;
      do {
        iVar3 = param_2[3];
        cVar2 = *(char *)(*param_2 + param_2[2]);
        iVar1 = iVar3 + 1;
        param_2[3] = iVar1;
        uVar4 = uVar4 * 2 | (int)cVar2 >> (7U - (char)iVar3 & 0x1f) & 1U;
        if (iVar1 == 8) {
          param_2[3] = 0;
          param_2[2] = param_2[2] + 1;
        }
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    return uVar4;
  }
  return 0;
}

