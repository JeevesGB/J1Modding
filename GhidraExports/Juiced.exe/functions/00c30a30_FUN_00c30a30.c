// FUN_00c30a30 at 00c30a30

void FUN_00c30a30(undefined4 param_1,uint *param_2,void *param_3)

{
  uint _Size;
  int iVar1;
  short *psVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_01039878;
  puStack_10 = &LAB_00c58698;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  iVar1 = (*DAT_0104d57e)(param_1,0x80000000,1,0,3,0,0);
  if (((iVar1 != -1) && (iVar1 = (*DAT_0104d66e)(iVar1,0,2,0,0,0), iVar1 != 0)) &&
     (psVar2 = (short *)(*DAT_0104d672)(iVar1,4,0,0,0), psVar2 != (short *)0x0)) {
    if (*psVar2 == 0x5a4d) {
      piVar3 = (int *)((int)psVar2 + *(int *)(psVar2 + 0x1e));
      if (*piVar3 == 0x454c) {
        if (piVar3[0x2f] == 0) {
          *param_2 = 0;
          (*DAT_0104d562)(0x714);
        }
        else {
          iVar1 = piVar3[0x2e];
          _Size = *(uint *)((int)psVar2 + iVar1 + 8);
          if ((param_3 == (void *)0x0) || (*param_2 < _Size)) {
            *param_2 = _Size;
            (*DAT_0104d562)(0x7a);
          }
          else {
            _memset(param_3,0,*param_2);
            _memcpy(param_3,(void *)((int)psVar2 + iVar1 + 0xc),_Size);
            *param_2 = _Size;
            (*DAT_0104d562)(0);
          }
        }
      }
      else {
        (*DAT_0104d562)(0xb);
      }
    }
    else {
      (*DAT_0104d562)(0xb);
    }
  }
  uStack_8 = 0xffffffff;
  FUN_00c30c10();
  FUN_00c30c54();
  return;
}

