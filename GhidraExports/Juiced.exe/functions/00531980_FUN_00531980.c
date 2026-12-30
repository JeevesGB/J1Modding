// FUN_00531980 at 00531980

undefined4 __thiscall FUN_00531980(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char *pcVar4;
  long lVar5;
  
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar5 = _atol(pcVar4);
    uVar1 = (undefined1)lVar5;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar2 = 0;
  }
  else {
    lVar5 = _atol(pcVar4);
    uVar2 = (undefined1)lVar5;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar3 = 0;
  }
  else {
    lVar5 = _atol(pcVar4);
    uVar3 = (undefined1)lVar5;
  }
  param_2 = CONCAT13(0xff,CONCAT21(CONCAT11(uVar1,uVar2),uVar3));
  *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 0x94) = param_2;
  *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 0x98) = param_2;
  return 1;
}

