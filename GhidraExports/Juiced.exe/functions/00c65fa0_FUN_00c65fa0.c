// FUN_00c65fa0 at 00c65fa0

undefined1 __thiscall FUN_00c65fa0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1d;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8650;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_1d = 0;
  bVar3 = false;
  FUN_00c65be0(0);
  piVar4 = (int *)FUN_00c65f30();
  if (piVar4 != (int *)0x0) {
    iVar1 = piVar4[1];
    if (*(uint *)(param_1 + 0x20) < iVar1 + 8 + param_3) {
      piVar4[1] = 0;
      iVar5 = FUN_00c65f60();
      *(undefined4 *)(iVar5 + iVar1) = 0xffffffff;
      local_1d = FUN_00c65fa0(param_2,param_3);
    }
    else {
      bVar2 = false;
      if ((piVar4[1] < *piVar4) && (*piVar4 - piVar4[1] < (int)(param_3 + 8))) {
        bVar2 = true;
        (*DAT_0104d6b2)(*(undefined4 *)(param_1 + 0x28),1,0);
      }
      if (!bVar2) {
        local_8 = 0;
        piVar4[1] = iVar1 + 4 + param_3;
        iVar5 = FUN_00c65f60();
        _memcpy((void *)(iVar5 + iVar1),&param_3,4);
        _memcpy((void *)(iVar5 + iVar1 + 4),param_2,param_3);
        local_1d = 1;
        bVar3 = true;
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_00c65c10(0);
  if (bVar3) {
    (*DAT_0104d6b2)(*(undefined4 *)(param_1 + 0x24),1,0);
  }
  *unaff_FS_OFFSET = local_10;
  return local_1d;
}

