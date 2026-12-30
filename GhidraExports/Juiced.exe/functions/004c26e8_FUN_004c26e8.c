// FUN_004c26e8 at 004c26e8

void FUN_004c26e8(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  int *piStack00000008;
  int iStack0000000c;
  int in_stack_00000014;
  
  iVar4 = DAT_00727c20;
  iStack0000000c = *(int *)(*(int *)(in_EAX + 0x80) + 8);
  piVar8 = *(int **)(*(int *)(in_EAX + 0x80) + 0x84);
  iVar2 = *(int *)(DAT_00727c20 + 4);
  iVar7 = *(int *)(iVar2 + 0x610);
  piStack00000008 = piVar8;
  FUN_004b5c00();
  FUN_004b5c00();
  iVar5 = *(int *)(iVar2 + 0x610);
  piVar3 = *(int **)(iVar4 + 0x2c);
  while ((*piVar3 != (int)*(char *)(iVar5 + 7) || (piVar3[1] != *(int *)(iVar5 + 8)))) {
    thunk_FUN_01058d90(piVar3);
  }
  *(undefined4 *)(iVar2 + 0x5f0) = 0;
  uVar10 = 0;
  iVar5 = *piVar8;
  if (piVar8[1] - iVar5 >> 2 != 0) {
    do {
      piVar8 = (int *)**(int **)(iVar5 + uVar10 * 4);
      thunk_FUN_01069aa0();
      if (((iStack0000000c == 0) || (iStack0000000c == 1)) || (iStack0000000c == 7)) {
LAB_004c27e6:
        *(uint *)(iVar2 + 0x514 + *(int *)(iVar2 + 0x5f0) * 4) = uVar10;
        *(int *)(iVar2 + 0x5f0) = *(int *)(iVar2 + 0x5f0) + 1;
      }
      else if (((((*(int *)(iVar7 + 0x60) == 0) || (piVar8[2] == *(int *)(iVar7 + 0x60))) &&
                ((*(int *)(iVar7 + 100) == 0 || (piVar8[1] == *(int *)(iVar7 + 100))))) &&
               ((*(int *)(iVar7 + 0x68) == 0 || (*piVar8 == *(int *)(iVar7 + 0x68))))) &&
              ((*(char *)(iVar7 + 4) == '\0' || (iVar5 = thunk_FUN_0105e680(), iVar5 != 0)))) {
        uVar9 = FUN_0048e640();
        iVar5 = (int)((ulonglong)uVar9 >> 0x20);
        if (((int)uVar9 == iVar5) || (iVar5 == 8)) goto LAB_004c27e6;
      }
      iVar5 = *piStack00000008;
      uVar10 = uVar10 + 1;
      piVar8 = piStack00000008;
    } while (uVar10 < (uint)(piStack00000008[1] - iVar5 >> 2));
  }
  iVar7 = 0;
  if (*(int *)(iVar2 + 0x5f0) != 1 && -1 < *(int *)(iVar2 + 0x5f0) + -1) {
    do {
      iVar5 = *(int *)(iVar2 + 0x514 + iVar7 * 4);
      iVar4 = *(int *)(iVar2 + 0x518 + iVar7 * 4);
      if (*(float *)(*(int *)(*piVar8 + iVar5 * 4) + 0x88) <
          *(float *)(*(int *)(*piVar8 + iVar4 * 4) + 0x88)) {
        *(int *)(iVar2 + 0x514 + iVar7 * 4) = iVar4;
        *(int *)(iVar2 + 0x518 + iVar7 * 4) = iVar5;
        iVar7 = -1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar2 + 0x5f0) + -1);
  }
  iVar2 = *(int *)(in_stack_00000014 + 0x40);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    pcVar6 = "cmsAtMeeting";
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar2 + -0x6f3f94] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  return;
}

