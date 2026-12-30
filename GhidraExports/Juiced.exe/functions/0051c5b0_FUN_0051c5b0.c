// FUN_0051c5b0 at 0051c5b0

undefined4 * FUN_0051c5b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBX;
  int unaff_EBP;
  int *piVar5;
  bool bVar6;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  uint local_4;
  
  param_1[2] = 0;
  param_1[4] = param_2;
  local_8._2_2_ = 0;
  iVar3 = 2;
  bVar6 = true;
  param_1[1] = 0xffffffff;
  *param_1 = &PTR_FUN_006f739c;
  param_1[3] = 1;
  local_8._0_2_ = 0xff;
  local_4 = 0x11;
  piVar2 = unaff_EBX;
  piVar5 = &local_8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar6 = *piVar2 == *piVar5;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (bVar6);
  do {
    if (bVar6) {
      puVar1 = (undefined4 *)FUN_0059af90();
      iVar3 = param_1[3];
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      local_4 = (uint)bVar6;
      piVar2 = (int *)(**(code **)(*(int *)*puVar1 + 4))(iVar3 * 8,8);
      if (piVar2 != (int *)0x0) {
        if (unaff_EBP != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        param_1[2] = piVar2;
        for (uVar4 = (uint)(param_1[3] * 8) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar2 = *unaff_EBX;
          unaff_EBX = unaff_EBX + 1;
          piVar2 = piVar2 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(char *)piVar2 = (char)*unaff_EBX;
          unaff_EBX = (int *)((int)unaff_EBX + 1);
          piVar2 = (int *)((int)piVar2 + 1);
        }
        *unaff_retaddr = 0xfd3dcafe;
        return param_1;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
    param_1[3] = param_1[3] + 1;
    iVar3 = 2;
    bVar6 = true;
    piVar2 = unaff_EBX + param_1[3] * 2 + -2;
    piVar5 = &local_8;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *piVar2 == *piVar5;
      piVar2 = piVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
  } while( true );
}

