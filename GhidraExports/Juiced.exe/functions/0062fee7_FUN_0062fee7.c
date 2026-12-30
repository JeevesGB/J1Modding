// FUN_0062fee7 at 0062fee7

int __thiscall FUN_0062fee7(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *local_c;
  int *local_8;
  
  uVar2 = param_2;
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xfffffffe;
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  iVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x10))(*(int **)(param_2 + 4),0,&param_2);
  if (iVar3 < 0) goto LAB_0062ffb3;
  iVar3 = (**(code **)(**(int **)(uVar2 + 4) + 0xc))(*(int **)(uVar2 + 4),&local_c);
  if (iVar3 < 0) goto LAB_0062ffb3;
  piVar1 = *(int **)(uVar2 + 8);
  if (piVar1 == (int *)0x0) {
LAB_0062ff45:
    iVar3 = FUN_00614d06(param_2,&local_8);
    if (iVar3 < 0) goto LAB_0062ffb3;
    piVar1 = *(int **)(uVar2 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(uVar2 + 8) = 0;
    }
    *(int **)(uVar2 + 8) = local_8;
    local_8 = (int *)0x0;
  }
  else {
    uVar4 = (**(code **)(*piVar1 + 0x10))(piVar1);
    if (uVar4 < param_2) goto LAB_0062ff45;
  }
  iVar3 = **(int **)(uVar2 + 4);
  uVar5 = (**(code **)(**(int **)(uVar2 + 8) + 0xc))(*(int **)(uVar2 + 8),&param_2);
  iVar3 = (**(code **)(iVar3 + 0x10))(*(undefined4 *)(uVar2 + 4),uVar5);
  if ((-1 < iVar3) && (local_c != *(int **)(param_1 + 0xc))) {
    piVar1 = *(int **)(uVar2 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(uVar2 + 4) = 0;
    }
    FUN_0062a535(uVar2);
  }
LAB_0062ffb3:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar3;
}

