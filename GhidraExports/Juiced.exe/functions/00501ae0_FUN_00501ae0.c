// FUN_00501ae0 at 00501ae0

uint __fastcall FUN_00501ae0(int param_1,byte *param_2,byte *param_3)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int local_4;
  
  iVar1 = in_EAX - (int)param_2;
  local_4 = param_1 - (int)param_3;
  piVar2 = (int *)&param_3;
  if (local_4 <= iVar1) {
    piVar2 = &local_4;
  }
  iVar4 = *piVar2;
  bVar5 = false;
  uVar3 = 0;
  bVar6 = true;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar5 = *param_3 < *param_2;
    bVar6 = *param_3 == *param_2;
    param_3 = param_3 + 1;
    param_2 = param_2 + 1;
  } while (bVar6);
  if (!bVar6) {
    uVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  }
  if (uVar3 == 0) {
    if (local_4 < iVar1) {
      return 0xffffffff;
    }
    uVar3 = (uint)(iVar1 < local_4);
  }
  return uVar3;
}

