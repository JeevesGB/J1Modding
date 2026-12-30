// FUN_00648980 at 00648980

bool FUN_00648980(undefined4 param_1)

{
  int iVar1;
  int extraout_ECX;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0064838d(param_1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 == 0) || (*(int *)(extraout_ECX + 0x14) != *(int *)(iVar1 + 0x14))) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_006483a8(*(undefined4 *)(extraout_ECX + 0x10),*(undefined4 *)(iVar1 + 0x10));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

