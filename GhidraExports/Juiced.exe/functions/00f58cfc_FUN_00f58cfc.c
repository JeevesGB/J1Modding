// FUN_00f58cfc at 00f58cfc

undefined4 __thiscall FUN_00f58cfc(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_34c;
  int local_348;
  undefined4 local_340;
  int local_33c;
  undefined1 local_334 [4];
  byte abStack_330 [808];
  undefined4 local_8;
  
  local_340 = 0;
  if ((param_2 == 0) || (param_3 == (int *)0x0)) {
    uVar3 = 5;
  }
  else {
    local_33c = *param_3;
    local_8 = FUN_00f57adc(*(undefined4 *)(param_1 + 0x130));
    cVar2 = (*(code *)0xcccccccc)(local_8,0x24000,0,0,local_334,0x324,&local_340,0);
    if (cVar2 == '\0') {
      uVar3 = 1;
    }
    else {
      local_348 = -1;
      bVar1 = true;
      do {
        iVar4 = local_348 + 1;
        if (99 < iVar4) {
          return 9;
        }
        if (local_33c <= iVar4) {
          return 4;
        }
        if ((((iVar4 == 0) && (abStack_330[5] == '\0')) && (abStack_330[6] == '\0')) &&
           (abStack_330[7] == '\0')) {
          bVar1 = false;
        }
        *(byte *)(param_2 + iVar4 * 8) = abStack_330[iVar4 * 8];
        *(byte *)(param_2 + 1 + iVar4 * 8) =
             *(byte *)(param_2 + 1 + iVar4 * 8) & 0xf0 | abStack_330[iVar4 * 8 + 1] & 0xf;
        *(byte *)(param_2 + 1 + iVar4 * 8) =
             *(byte *)(param_2 + 1 + iVar4 * 8) & 0xf | abStack_330[iVar4 * 8 + 1] & 0xf0;
        *(byte *)(param_2 + 2 + iVar4 * 8) = abStack_330[iVar4 * 8 + 2];
        *(byte *)(param_2 + 3 + iVar4 * 8) = abStack_330[iVar4 * 8 + 3];
        if (bVar1) {
          local_34c = (uint)abStack_330[iVar4 * 8 + 5] * 0x1194 +
                      (uint)abStack_330[iVar4 * 8 + 6] * 0x4b + -0x96 +
                      (uint)abStack_330[iVar4 * 8 + 7];
        }
        else {
          local_34c = (uint)abStack_330[iVar4 * 8 + 5] * 0x10000 +
                      (uint)abStack_330[iVar4 * 8 + 6] * 0x100 + (uint)abStack_330[iVar4 * 8 + 7];
        }
        *(int *)(param_2 + 4 + iVar4 * 8) = local_34c;
        *param_3 = local_348 + 2;
        local_348 = iVar4;
      } while (abStack_330[iVar4 * 8 + 2] != 0xaa);
      uVar3 = 0;
    }
  }
  return uVar3;
}

