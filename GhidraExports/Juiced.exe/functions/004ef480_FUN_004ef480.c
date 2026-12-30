// FUN_004ef480 at 004ef480

undefined4 __thiscall FUN_004ef480(int param_1,int param_2)

{
  char *pcVar1;
  double dVar2;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    pcVar1 = (char *)FUN_004fb960();
    if (pcVar1 != (char *)0x0) {
      dVar2 = _atof(pcVar1);
      *(float *)(param_1 + 0xd8) = (float)dVar2;
      return 1;
    }
    *(undefined4 *)(param_2 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    return 1;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0;
  }
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 != (char *)0x0) {
    dVar2 = _atof(pcVar1);
    *(float *)(*(int *)(param_1 + 0x68) + 0xd4) = (float)dVar2;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 0xd4) = 0;
  return 1;
}

