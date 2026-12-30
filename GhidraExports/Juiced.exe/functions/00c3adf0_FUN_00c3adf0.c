// FUN_00c3adf0 at 00c3adf0

void * FUN_00c3adf0(int param_1,undefined4 param_2,int param_3,size_t param_4,int param_5,
                   int param_6)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *local_1c;
  int local_14;
  int local_8;
  
  if ((((param_3 == 0) || ((int)param_4 < 1)) || (param_5 == 0)) || (param_6 < 1)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = _calloc(param_4,4);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      for (local_8 = 0; local_8 < (int)param_4; local_8 = local_8 + 1) {
        pvVar2 = _calloc(1,0x14);
        *(void **)((int)pvVar1 + local_8 * 4) = pvVar2;
        if (*(int *)((int)pvVar1 + local_8 * 4) == 0) {
          return (void *)0x0;
        }
        uVar3 = FUN_007bac60(param_3,0x14);
        **(undefined4 **)((int)pvVar1 + local_8 * 4) = uVar3;
        iVar4 = FUN_00c3b3c0(param_2,param_5,param_6,
                             *(undefined4 *)(**(int **)((int)pvVar1 + local_8 * 4) + 0xc));
        *(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 4) = iVar4 + param_1;
        iVar5 = FUN_00c3b3c0(param_2,param_5,param_6,
                             *(undefined4 *)**(undefined4 **)((int)pvVar1 + local_8 * 4));
        iVar4 = *(int *)(**(int **)((int)pvVar1 + local_8 * 4) + 0x10);
        iVar6 = FUN_00c3b3c0(param_2,param_5,param_6,iVar4);
        if (*(int *)**(undefined4 **)((int)pvVar1 + local_8 * 4) == 0) {
          iVar5 = iVar6;
        }
        local_1c = (uint *)(param_1 + iVar5);
        *(undefined4 *)(*(int *)((int)pvVar1 + local_8 * 4) + 0xc) = 0xffffffff;
        uVar3 = FUN_00c3b300(local_1c);
        *(undefined4 *)(*(int *)((int)pvVar1 + local_8 * 4) + 8) = uVar3;
        pvVar2 = _calloc(*(size_t *)(*(int *)((int)pvVar1 + local_8 * 4) + 8),0x18);
        *(void **)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) = pvVar2;
        if (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) == 0) {
          return (void *)0x0;
        }
        for (local_14 = 0; local_14 < *(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 8);
            local_14 = local_14 + 1) {
          if ((*local_1c & 0x80000000) == 0) {
            iVar5 = FUN_00c3b3c0(param_2,param_5,param_6,*local_1c);
            *(undefined2 *)
             (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 4 + local_14 * 0x18) =
                 *(undefined2 *)(param_1 + iVar5);
            *(undefined2 **)
             (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 0xc + local_14 * 0x18) =
                 (undefined2 *)(param_1 + iVar5) + 1;
            *(undefined4 *)
             (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 0x10 + local_14 * 0x18) = 0;
          }
          else {
            *(undefined2 *)
             (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 4 + local_14 * 0x18) = 0;
            *(undefined4 *)
             (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 0xc + local_14 * 0x18) = 0;
            *(uint *)(*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 0x10 + local_14 * 0x18)
                 = *local_1c & 0xffff;
          }
          *(undefined4 *)
           (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 8 + local_14 * 0x18) = 0;
          *(int *)(local_14 * 0x18 + *(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10)) =
               iVar4 + local_14 * 4;
          *(undefined4 *)
           (*(int *)(*(int *)((int)pvVar1 + local_8 * 4) + 0x10) + 0x14 + local_14 * 0x18) =
               0xffffffff;
          local_1c = local_1c + 1;
        }
        param_3 = param_3 + 0x14;
      }
    }
  }
  return pvVar1;
}

