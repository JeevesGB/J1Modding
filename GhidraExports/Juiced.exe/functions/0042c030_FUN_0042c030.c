// FUN_0042c030 at 0042c030

undefined4 __thiscall FUN_0042c030(int param_1,int param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  long lVar3;
  
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar3 = _atol(pcVar2);
    uVar1 = (undefined1)lVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc2) = uVar1;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar3 = _atol(pcVar2);
    uVar1 = (undefined1)lVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc1) = uVar1;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar3 = _atol(pcVar2);
    uVar1 = (undefined1)lVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc0) = uVar1;
  *(undefined1 *)(*(int *)(param_1 + 8) + 0xc3) = 0x80;
  return 1;
}

