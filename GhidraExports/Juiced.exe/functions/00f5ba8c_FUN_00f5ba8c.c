// FUN_00f5ba8c at 00f5ba8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5ba8c(undefined4 param_1,uint *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x421030;
  puStack_10 = &LAB_00413804;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  uStack_8 = 0;
  iVar2 = (*FUN_0041d06a)(param_1,0x80000000,1,0,3,0,0);
  if (((iVar2 != -1) && (iVar2 = (*(code *)0x9d008b00)(iVar2,0,2,0,0,0), iVar2 != 0)) &&
     (psVar3 = (short *)(*(code *)0x5a65eb05)(iVar2,4,0,0,0), psVar3 != (short *)0x0)) {
    if (*psVar3 == 0x5a4d) {
      piVar4 = (int *)((int)psVar3 + *(int *)(psVar3 + 0x1e));
      if (*piVar4 == 0x454c) {
        if (piVar4[0x2f] == 0) {
          *param_2 = 0;
          (*(code *)0x9d0050c8)(0x714);
        }
        else {
          iVar2 = piVar4[0x2e];
          uVar1 = *(uint *)((int)psVar3 + iVar2 + 8);
          if ((param_3 == (void *)0x0) || (*param_2 < uVar1)) {
            *param_2 = uVar1;
            (*(code *)0x9d0050c8)(0x7a);
          }
          else {
            _memset(param_3,0,*param_2);
            FUN_00f5e24c(param_3,(int)psVar3 + iVar2 + 0xc,uVar1);
            *param_2 = uVar1;
            (*(code *)0x9d0050c8)(0);
          }
        }
      }
      else {
        (*(code *)0x9d0050c8)(0xb);
      }
    }
    else {
      (*(code *)0x9d0050c8)(0xb);
    }
  }
  uStack_8 = 0xffffffff;
  FUN_00f5bc6c();
  FUN_00f5bcb0();
  return;
}

