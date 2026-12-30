// FUN_00c51020 at 00c51020

undefined8 __fastcall FUN_00c51020(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  uint local_8;
  
  local_8 = 0;
  uVar4 = 1;
  for (piVar3 = &DAT_00fb4d44; *piVar3 != -1; piVar3 = piVar3 + 3) {
    if ((*piVar3 != 0) || (piVar3[1] != 0)) {
      iVar1 = FUN_00c615ea(0,0,piVar3[1],*piVar3);
      if (iVar1 != 0) {
        local_8 = local_8 | uVar4;
      }
    }
    pcVar2 = (char *)piVar3[2];
    if (pcVar2 != (char *)0x0) {
      do {
        pcVar5 = pcVar2;
        iVar1 = FUN_00c61644(pcVar2,0x40120089,0,0,3,0x80,0);
        if (iVar1 != -1) {
          FUN_00c6162c(iVar1,pcVar2);
          local_8 = local_8 | uVar4;
        }
        iVar1 = FUN_00c61668(pcVar2,pcVar2);
        pcVar2 = pcVar5 + iVar1 + 1;
      } while (*pcVar2 != '\0');
    }
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  }
  return CONCAT44(param_2,local_8);
}

