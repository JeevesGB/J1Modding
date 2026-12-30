// FUN_004abdb0 at 004abdb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004abdb0(int param_1,int param_2,int param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(float *)(param_2 + 0x18) < 0.0 != (*(float *)(param_2 + 0x18) == 0.0)) {
    FUN_005aeb60();
    FUN_004ab580();
    return;
  }
  FUN_005aeb60();
  FUN_005aeb60();
  iVar5 = param_2 + 0x6c;
  iVar2 = 0;
  do {
    iVar4 = iVar2;
    FUN_005aeea0(param_3,iVar5 + -0x10,0,0,0,0xffffffff);
    FUN_005aeea0(param_1,iVar5,0,0,0,0xffffffff);
    iVar5 = iVar5 + 0x38;
    iVar2 = iVar4 + 1;
  } while (iVar4 + 1 < 8);
  iVar2 = param_2 + iVar4 * 0x38;
  if (*(int *)(param_2 + 0x54 + iVar4 * 0x38) == 0x11) {
    fVar3 = *(float *)(iVar2 + 0x84) - *(float *)(param_2 + 0x20);
    *(float *)(iVar2 + 0x84) = fVar3;
    if (fVar3 < 0.0) {
      pvVar1 = (void *)(*(int *)(param_3 + 0x11c) + 0x20);
      if (*(void **)(param_3 + 0x120) != pvVar1) {
        _memmove((void *)(*(int *)(param_3 + 0x11c) + 0x1c),pvVar1,
                 (int)*(void **)(param_3 + 0x120) - (int)pvVar1);
      }
      *(int *)(param_3 + 0x120) = *(int *)(param_3 + 0x120) + -4;
      pvVar1 = (void *)(*(int *)(param_1 + 0x11c) + 0x20);
      if (*(void **)(param_1 + 0x120) != pvVar1) {
        _memmove((void *)(*(int *)(param_1 + 0x11c) + 0x1c),pvVar1,
                 (int)*(void **)(param_1 + 0x120) - (int)pvVar1);
      }
      *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -4;
      goto LAB_004abf55;
    }
LAB_004abf39:
    FUN_005af510(0);
    uVar6 = 0;
  }
  else {
    if ((*(int *)(iVar2 + 0x80) != 0) || (0.0 <= *(float *)(iVar2 + 0x84))) {
      *(float *)(iVar2 + 0x84) = *(float *)(iVar2 + 0x84) - *(float *)(param_2 + 0x20);
      goto LAB_004abf39;
    }
    FUN_005aeea0(param_3,&DAT_00767a24,0,0,0,0xffffffff);
    FUN_005aeea0(param_1,&DAT_00767a24,0,0,0,0xffffffff);
    FUN_005af510(1);
    uVar6 = 1;
  }
  FUN_005af510(uVar6);
LAB_004abf55:
  FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x24)));
  if (param_4 != 0) {
    FUN_0049a580();
    iVar2 = *(int *)(param_4 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  return;
}

