// FUN_00d98ff0 at 00d98ff0

undefined4 __thiscall FUN_00d98ff0(undefined4 param_1,ushort *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_18;
  int local_10;
  
  piVar2 = (int *)param_2;
  iVar3 = FUN_00d98d60((int *)((int)param_2 + 4),*(int *)((int)param_2 + 4) + -4,param_1);
  if (iVar3 == *(int *)param_2) {
    param_2 = (ushort *)((int)param_2 + 0x10);
    for (local_10 = 0; local_10 < piVar2[2]; local_10 = local_10 + 1) {
      piVar5 = (int *)FUN_00d990e0();
      for (local_18 = 0; local_18 < piVar2[3]; local_18 = local_18 + 1) {
        puVar1 = (undefined4 *)((int)param_2 + *param_2 + 2);
        (**(code **)(*piVar5 + 4))
                  (local_18,param_2 + 1,CONCAT22((short)((uint)puVar1 >> 0x10),*param_2),*puVar1);
        param_2 = (ushort *)((int)param_2 + *param_2 + 6);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 8;
  }
  return uVar4;
}

