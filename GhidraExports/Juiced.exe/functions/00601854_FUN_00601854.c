// FUN_00601854 at 00601854

int __thiscall FUN_00601854(int param_1,int param_2,double *param_3)

{
  byte *pbVar1;
  int iVar2;
  double local_14;
  double local_c;
  
  pbVar1 = *(byte **)(*(int *)(*(int *)(param_1 + 8) + 0x14) + param_2 * 4);
  if ((*pbVar1 & 0x80) == 0) {
    iVar2 = FUN_005fff92(param_2,&local_14);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (local_14 != local_c) {
      return -0x7fffbffb;
    }
    iVar2 = thunk_FUN_0041d06a(local_14);
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_3 == (double *)0x0) {
      return 0;
    }
  }
  else {
    iVar2 = thunk_FUN_0041d06a(*(undefined8 *)(pbVar1 + 0x20));
    if (iVar2 == 0) {
      return -0x7fffbffb;
    }
    if (param_3 == (double *)0x0) {
      return 0;
    }
    local_14 = *(double *)(pbVar1 + 0x20);
  }
  *param_3 = local_14;
  return 0;
}

