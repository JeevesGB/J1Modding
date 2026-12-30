// thunk_FUN_0105a450 at 00420130

void thunk_FUN_0105a450(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,char param_5
                       )

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_4;
  piVar1 = param_1;
  param_1 = (int *)((param_1[1] - *param_1) / 0x4c);
  piVar4 = (int *)&param_4;
  if (param_4 <= param_1) {
    piVar4 = (int *)&param_1;
  }
  iVar5 = *piVar4 + (int)param_1;
  if (iVar5 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)FUN_004eea60(iVar5 * 0x4c);
  }
  iVar3 = thunk_FUN_010663b0();
  if (uVar2 == 1) {
    thunk_FUN_0105faf0();
    iVar3 = iVar3 + 0x4c;
  }
  else {
    iVar3 = thunk_FUN_0106b4f0();
  }
  if (param_5 == '\0') {
    iVar3 = thunk_FUN_010663b0();
  }
  if (*piVar1 != 0) {
    FUN_0059ade0();
  }
  piVar1[1] = iVar3;
  *piVar1 = (int)param_1;
  piVar1[3] = (int)param_1 + iVar5 * 0x4c;
  return;
}

