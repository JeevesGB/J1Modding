// FUN_0049a2c0 at 0049a2c0

undefined4 __thiscall FUN_0049a2c0(int param_1,int param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  long lVar3;
  
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x23) = 0xff;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar3 = _atol(pcVar2);
    uVar1 = (undefined1)lVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x22) = uVar1;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    lVar3 = _atol(pcVar2);
    uVar1 = (undefined1)lVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x21) = uVar1;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 != (char *)0x0) {
    lVar3 = _atol(pcVar2);
    *(char *)(*(int *)(param_1 + 0xc) + 0x20) = (char)lVar3;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x20) = 0;
  return 1;
}

