// FUN_005ac810 at 005ac810

undefined4 FUN_005ac810(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    _atof(pcVar1);
  }
  pcVar1 = (char *)FUN_004fb960();
  if (pcVar1 != (char *)0x0) {
    _atof(pcVar1);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  return 1;
}

