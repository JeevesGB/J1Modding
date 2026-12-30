// FUN_005be750 at 005be750

undefined4 __fastcall FUN_005be750(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)FUN_004fb960();
  iVar1 = **(int **)(param_1 + 0x20);
  pcVar2 = __strupr(pcVar2);
  uVar3 = (**(code **)(iVar1 + 0x54))(pcVar2);
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x24))(uVar3);
  return 1;
}

