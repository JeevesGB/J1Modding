// FUN_00c3ab30 at 00c3ab30

undefined4 *
FUN_00c3ab30(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int local_c;
  
  if (((param_3 == 0) || (param_5 == 0)) || (param_6 < 1)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = _calloc(1,0x14);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      uVar2 = FUN_007bac60(param_3,0x28);
      *puVar1 = uVar2;
      iVar3 = FUN_00c3b3c0(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0xc));
      puVar1[1] = iVar3 + param_1;
      puVar1[4] = *(undefined4 *)(param_3 + 0x10);
      puVar1[2] = *(undefined4 *)(param_3 + 0x14);
      iVar3 = FUN_00c3b3c0(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x1c));
      iVar4 = FUN_00c3b3c0(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x20));
      iVar5 = FUN_00c3b3c0(param_2,param_5,param_6,*(undefined4 *)(param_3 + 0x24));
      pvVar6 = _calloc(puVar1[2],0x14);
      puVar1[3] = pvVar6;
      if (puVar1[3] == 0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        for (local_c = 0; local_c < (int)puVar1[2]; local_c = local_c + 1) {
          *(undefined4 *)(local_c * 0x14 + puVar1[3]) =
               *(undefined4 *)(iVar3 + param_1 + local_c * 4);
          uVar2 = FUN_00c3ad70(param_4,*(undefined4 *)(iVar3 + param_1 + local_c * 4));
          *(undefined4 *)(puVar1[3] + 0x10 + local_c * 0x14) = uVar2;
          *(undefined2 *)(puVar1[3] + 0xc + local_c * 0x14) = (undefined2)local_c;
          *(undefined4 *)(puVar1[3] + 4 + local_c * 0x14) = 0;
          *(undefined4 *)(puVar1[3] + 8 + local_c * 0x14) = 0;
        }
        for (local_c = 0; local_c < *(int *)(param_3 + 0x18); local_c = local_c + 1) {
          *(undefined4 *)(puVar1[3] + 4 + (uint)*(ushort *)(iVar5 + param_1 + local_c * 2) * 0x14) =
               *(undefined4 *)(iVar4 + param_1 + local_c * 4);
          iVar3 = FUN_00c3b3c0(param_2,param_5,param_6,
                               *(undefined4 *)(iVar4 + param_1 + local_c * 4));
          *(int *)(puVar1[3] + 8 + (uint)*(ushort *)(iVar5 + param_1 + local_c * 2) * 0x14) =
               iVar3 + param_1;
        }
      }
    }
  }
  return puVar1;
}

