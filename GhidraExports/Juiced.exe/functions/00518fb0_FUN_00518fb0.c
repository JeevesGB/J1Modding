// FUN_00518fb0 at 00518fb0

char * FUN_00518fb0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int local_4;
  
  local_4 = 0;
  if (DAT_0075e114 == 0) {
    FUN_004f9940(&DAT_0075cab8,&local_4);
    pcVar6 = "effects";
  }
  else {
    FUN_004f9940(&DAT_006ed8e8,&local_4);
    pcVar6 = s__src_jet_jetMaterials_dx9_fx_00718370;
  }
  iVar5 = local_4;
  FUN_004f96d0(local_4,pcVar6,&local_4,0);
  iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4);
  piVar1 = (int *)(iVar3 + 8 + iVar5);
  *piVar1 = *piVar1 + -1;
  uVar4 = *(uint *)(iVar3 + 8 + iVar5);
  puVar2 = (undefined4 *)(iVar3 + 4 + iVar5);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      pcVar6 = (char *)0x0;
      (**(code **)*puVar2)();
      return pcVar6;
    }
    (**(code **)*puVar2)(1);
  }
  return pcVar6;
}

