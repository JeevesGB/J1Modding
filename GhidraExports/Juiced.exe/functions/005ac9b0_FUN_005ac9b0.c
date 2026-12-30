// FUN_005ac9b0 at 005ac9b0

undefined4 __thiscall FUN_005ac9b0(int param_1,int param_2)

{
  char *pcVar1;
  double dVar2;
  float local_10;
  float local_c;
  float local_8;
  
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 == (char *)0x0) {
    local_10 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar2 = _atof(pcVar1);
    local_10 = (float)dVar2;
  }
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 == (char *)0x0) {
    local_c = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar2 = _atof(pcVar1);
    local_c = (float)dVar2;
  }
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 == (char *)0x0) {
    local_8 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar2 = _atof(pcVar1);
    local_8 = (float)dVar2;
  }
  if ((*(int *)(*(int *)(param_1 + 0x10) + 0x11c) - *(int *)(*(int *)(param_1 + 0x10) + 0x118) &
      0xfffffffcU) != 0) {
    FUN_005b30c0(&local_10);
  }
  return 1;
}

