// FUN_00675180 at 00675180

void FUN_00675180(void)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char cVar6;
  int *in_EAX;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  int *piVar11;
  int local_8;
  
  FUN_00674b10(0xda);
  piVar1 = (int *)in_EAX[6];
  puVar2 = (undefined1 *)*piVar1;
  iVar8 = in_EAX[0x3f] * 2 + 6;
  *puVar2 = (char)((uint)iVar8 >> 8);
  *piVar1 = (int)(puVar2 + 1);
  piVar11 = piVar1 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar7 = (*(code *)piVar1[3])(), iVar7 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  piVar1 = (int *)in_EAX[6];
  puVar2 = (undefined1 *)*piVar1;
  *puVar2 = (char)iVar8;
  *piVar1 = (int)(puVar2 + 1);
  piVar11 = piVar1 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar8 = (*(code *)piVar1[3])(), iVar8 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  puVar3 = (undefined4 *)in_EAX[6];
  puVar2 = (undefined1 *)*puVar3;
  *puVar2 = (char)in_EAX[0x3f];
  *puVar3 = puVar2 + 1;
  piVar11 = puVar3 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar8 = (*(code *)puVar3[3])(), iVar8 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  local_8 = 0;
  if (0 < in_EAX[0x3f]) {
    piVar11 = in_EAX + 0x40;
    do {
      puVar3 = (undefined4 *)in_EAX[6];
      puVar2 = (undefined1 *)*piVar11;
      puVar4 = (undefined1 *)*puVar3;
      *puVar4 = *puVar2;
      *puVar3 = puVar4 + 1;
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar8 = (*(code *)puVar3[3])(), iVar8 == 0)) {
        puVar3 = (undefined4 *)*in_EAX;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)();
      }
      cVar9 = (char)*(undefined4 *)(puVar2 + 0x14);
      cVar10 = (char)*(undefined4 *)(puVar2 + 0x18);
      if (in_EAX[0x3b] != 0) {
        cVar6 = cVar10;
        if (in_EAX[0x51] == 0) {
          cVar10 = '\0';
          if ((in_EAX[0x53] == 0) || (cVar6 = '\0', in_EAX[0x2d] != 0)) goto LAB_00675280;
        }
        cVar10 = cVar6;
        cVar9 = '\0';
      }
LAB_00675280:
      piVar1 = (int *)in_EAX[6];
      pcVar5 = (char *)*piVar1;
      *pcVar5 = cVar9 * '\x10' + cVar10;
      iVar8 = piVar1[1];
      *piVar1 = (int)(pcVar5 + 1);
      piVar1[1] = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (iVar8 = (*(code *)piVar1[3])(), iVar8 == 0)) {
        puVar3 = (undefined4 *)*in_EAX;
        puVar3[5] = 0x18;
        (*(code *)*puVar3)();
      }
      local_8 = local_8 + 1;
      piVar11 = piVar11 + 1;
    } while (local_8 < in_EAX[0x3f]);
  }
  puVar3 = (undefined4 *)in_EAX[6];
  puVar2 = (undefined1 *)*puVar3;
  *puVar2 = (char)in_EAX[0x51];
  *puVar3 = puVar2 + 1;
  piVar11 = puVar3 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar8 = (*(code *)puVar3[3])(), iVar8 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  puVar3 = (undefined4 *)in_EAX[6];
  puVar2 = (undefined1 *)*puVar3;
  *puVar2 = (char)in_EAX[0x52];
  *puVar3 = puVar2 + 1;
  piVar11 = puVar3 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar8 = (*(code *)puVar3[3])(), iVar8 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  piVar1 = (int *)in_EAX[6];
  pcVar5 = (char *)*piVar1;
  *pcVar5 = (char)in_EAX[0x53] * '\x10' + (char)in_EAX[0x54];
  *piVar1 = (int)(pcVar5 + 1);
  piVar11 = piVar1 + 1;
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (iVar8 = (*(code *)piVar1[3])(), iVar8 == 0)) {
    puVar3 = (undefined4 *)*in_EAX;
    puVar3[5] = 0x18;
    (*(code *)*puVar3)();
  }
  return;
}

