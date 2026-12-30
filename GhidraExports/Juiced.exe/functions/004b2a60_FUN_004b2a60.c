// FUN_004b2a60 at 004b2a60

undefined4 FUN_004b2a60(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  char *pcVar3;
  long lVar4;
  
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar2 = 0;
  }
  else {
    lVar4 = _atol(pcVar3);
    uVar2 = (undefined1)lVar4;
  }
  *(undefined1 *)(DAT_00727c2c + 2 + DAT_00727c24 * 4) = uVar2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar2 = 0;
  }
  else {
    lVar4 = _atol(pcVar3);
    uVar2 = (undefined1)lVar4;
  }
  *(undefined1 *)(DAT_00727c2c + 1 + DAT_00727c24 * 4) = uVar2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    uVar2 = 0;
  }
  else {
    lVar4 = _atol(pcVar3);
    uVar2 = (undefined1)lVar4;
  }
  iVar1 = DAT_00727c2c;
  *(undefined1 *)(DAT_00727c2c + DAT_00727c24 * 4) = uVar2;
  *(undefined1 *)(iVar1 + 3 + DAT_00727c24 * 4) = 0xff;
  DAT_00727c24 = DAT_00727c24 + 1;
  return 1;
}

