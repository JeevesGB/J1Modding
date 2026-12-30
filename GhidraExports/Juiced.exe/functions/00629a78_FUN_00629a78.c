// FUN_00629a78 at 00629a78

int __thiscall FUN_00629a78(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_418 [4];
  undefined1 auStack_414 [516];
  undefined4 local_210;
  undefined4 local_20c;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 == 0) {
    piVar1 = (int *)(param_1 + 0x100);
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    }
    local_8 = (int *)*piVar1;
  }
  else {
    iVar2 = FUN_005dcb66(param_2,local_418,&param_2);
    if (iVar2 < 0) goto LAB_00629b6a;
    if (0x40 < param_2) {
      iVar2 = -0x7fffbffb;
      goto LAB_00629b6a;
    }
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = uVar3 * 8;
        *(undefined2 *)(&local_210 + uVar3 * 2) = 0;
        *(short *)((int)&local_210 + iVar2 + 2) = (short)uVar3 * 0xc;
        *(undefined1 *)(&local_20c + uVar3 * 2) = 2;
        *(undefined1 *)((int)&local_20c + iVar2 + 1) = 0;
        *(undefined1 *)((int)&local_20c + iVar2 + 2) = local_418[iVar2];
        uVar3 = uVar3 + 1;
        *(undefined1 *)((int)&local_20c + iVar2 + 3) = auStack_414[iVar2];
      } while (uVar3 < param_2);
    }
    (&local_210)[uVar3 * 2] = 0xff;
    (&local_20c)[uVar3 * 2] = 0x11;
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x158))
                      (*(int **)(param_1 + 0xc),&local_210,&local_8);
    if (iVar2 < 0) goto LAB_00629b6a;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x15c))(*(int **)(param_1 + 0xc),local_8);
LAB_00629b6a:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}

