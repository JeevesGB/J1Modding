// FUN_00450c40 at 00450c40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00450c40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_14 [16];
  undefined4 local_4;
  
  iVar1 = SUB_0075dc74;
  local_4 = DAT_0070374c;
  iVar5 = *(int *)(SUB_0075dc74 + 0x4c);
  if ((iVar5 != 0) && (*(int **)(iVar5 + 8) != (int *)0x0)) {
    *(undefined4 *)(iVar5 + 0xc) = 1;
    (**(code **)(**(int **)(iVar5 + 8) + 0xb4))();
  }
  if ((*(int *)(SUB_0075dc74 + 0x50) != 0) &&
     (piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x20))(1);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x44) + 4))(0x3f800000,0);
  }
  uVar4 = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58) != 0) {
    do {
      thunk_FUN_0105a8b0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
  }
  FUN_00407fb0(*(undefined4 *)
                (*(int *)(SUB_0075dc74 + 0xac) + *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4)
              );
  iVar5 = SUB_0075dc74;
  if ((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c) == 0) &&
     (*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c) = 1, **(int **)(iVar5 + 0x6c) == 0)) {
    thunk_FUN_0105aaa0();
  }
  piVar3 = *(int **)(param_2 + 0x5c);
  if (piVar3 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar1 = FUN_005cbe06(iVar5 + 0x38,&DAT_006f0728);
      if (iVar1 == 0) {
        if (iVar5 == 0) break;
        iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c);
        if ((iVar1 < 2) || (5 < iVar1)) {
          FUN_005b2390();
          iVar5 = *(int *)(iVar5 + 0x108);
          if (iVar5 == 0) break;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        }
        else {
          FUN_005b2390();
          iVar5 = *(int *)(iVar5 + 0x108);
          if (iVar5 == 0) break;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        }
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  piVar3 = *(int **)(param_2 + 0x5c);
  iVar5 = *(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 4);
  if (piVar3 != *(int **)(param_2 + 0x60)) {
LAB_00450df3:
    iVar1 = *piVar3;
    iVar2 = FUN_005cbe06(iVar1 + 0x38,&DAT_006f0720);
    if (iVar2 != 0) goto code_r0x00450e0a;
    if (iVar1 == 0) goto LAB_00450f23;
    switch(*(undefined4 *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c)) {
    case 2:
      goto LAB_00450e7d;
    case 3:
LAB_00450ef4:
      FUN_005b2390();
      iVar5 = *(int *)(iVar1 + 0x108);
      if (iVar5 == 0) goto LAB_00450f23;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      break;
    case 4:
      FUN_005b2390();
      iVar5 = *(int *)(iVar1 + 0x108);
      if (iVar5 == 0) goto LAB_00450f23;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      break;
    case 5:
LAB_00450e7d:
      FUN_005b2390();
      iVar5 = *(int *)(iVar1 + 0x108);
      if (iVar5 == 0) goto LAB_00450f23;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
      break;
    default:
      if (((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 2) ||
          (*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 4) == 0)) ||
         (iVar5 == 0)) goto LAB_00450ef4;
      FUN_0044fce0(auStack_14,*(undefined4 *)(*(int *)(iVar5 + 0x494) + 0xf8));
      FUN_0049a580();
      iVar5 = *(int *)(iVar1 + 0x108);
      if (iVar5 == 0) goto LAB_00450f23;
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
    }
    *(undefined4 *)(iVar5 + 0x18) = 1;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
  }
LAB_00450f23:
  piVar3 = *(int **)(param_2 + 0x5c);
  if (piVar3 != *(int **)(param_2 + 0x60)) {
    do {
      iVar5 = *piVar3;
      iVar1 = FUN_005cbe06(iVar5 + 0x38,&DAT_006eec5c);
      if (iVar1 == 0) goto LAB_00450f55;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_2 + 0x60));
  }
  iVar5 = 0;
LAB_00450f55:
  FUN_005ae960();
  FUN_005ae960();
  if (iVar5 != 0) {
    iVar1 = *(int *)(iVar5 + 0x184);
    *(undefined4 *)(iVar5 + 0x13c) = 0;
    *(undefined4 *)(iVar5 + 0x148) = 0;
    if (((iVar1 != 0) &&
        (0 < (int)(*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) & 0xfffffffcU))) &&
       (**(int **)(iVar5 + 0x11c) != 0)) {
      FUN_005b2390();
      iVar5 = *(int *)(iVar1 + 0x108);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x18) = 1;
        *(undefined4 *)(iVar5 + 0x1c) = 0;
        *(undefined4 *)(iVar5 + 0x20) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0x3fc00000;
      }
      FUN_005b4e60();
    }
  }
  if (DAT_0075df6c != 0) {
    FUN_005af740();
  }
  piVar3 = *(int **)(SUB_0075dc74 + 0x6c);
  if ((*piVar3 == 2) && (((piVar3[1] < 0 || (2 < piVar3[1])) || (piVar3[0x1f] == 1)))) {
    FUN_005af740();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x7c) == 1) {
    FUN_005af590(&DAT_006f0874);
  }
  return 1;
code_r0x00450e0a:
  piVar3 = piVar3 + 1;
  if (piVar3 == *(int **)(param_2 + 0x60)) goto LAB_00450f23;
  goto LAB_00450df3;
}

