// FUN_00514fd0 at 00514fd0

int * FUN_00514fd0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBX;
  int unaff_EBP;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_8;
  uint local_4;
  
  piVar1 = param_1;
  iVar3 = 2;
  bVar7 = true;
  *param_1 = 0;
  param_1[1] = 1;
  local_8._0_2_ = 0xff;
  local_8._2_2_ = 0;
  local_4 = 0x11;
  piVar5 = unaff_EBX;
  piVar6 = &local_8;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *piVar5 == *piVar6;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  } while (bVar7);
  do {
    if (bVar7) {
      puVar2 = (undefined4 *)FUN_0059b040(&param_1);
      iVar3 = piVar1[1];
      bVar7 = DAT_0075e73c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      local_4 = (uint)bVar7;
      iVar3 = (**(code **)(*(int *)*puVar2 + 4))(iVar3 * 8,8);
      if (iVar3 != 0) {
        if (unaff_EBP != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        *piVar1 = iVar3;
        if (local_4 != 0) {
          FUN_00401420();
        }
        piVar5 = (int *)*piVar1;
        for (uVar4 = (uint)(piVar1[1] * 8) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar5 = *unaff_EBX;
          unaff_EBX = unaff_EBX + 1;
          piVar5 = piVar5 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(char *)piVar5 = (char)*unaff_EBX;
          unaff_EBX = (int *)((int)unaff_EBX + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
        return piVar1;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
    param_1[1] = param_1[1] + 1;
    iVar3 = 2;
    bVar7 = true;
    piVar5 = unaff_EBX + param_1[1] * 2 + -2;
    piVar6 = &local_8;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar7 = *piVar5 == *piVar6;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
  } while( true );
}

