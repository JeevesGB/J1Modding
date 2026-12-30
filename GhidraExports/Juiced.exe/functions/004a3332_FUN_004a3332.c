// FUN_004a3332 at 004a3332

void __fastcall FUN_004a3332(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  int in_EAX;
  int iVar7;
  uint uVar8;
  int unaff_EBX;
  int unaff_EDI;
  int iStack00000004;
  
  iVar7 = SUB_0075dc74;
  puVar1 = (undefined1 *)(unaff_EDI + 0x1c + (param_1 - in_EAX) * 8);
  puVar1[1] = 0;
  *puVar1 = 1;
  puVar1[2] = 0;
  uVar2 = *(undefined4 *)(unaff_EDI + 0x10);
  *(undefined4 *)(puVar1 + 4) = uVar2;
  iVar3 = *(int *)(*(int *)(iVar7 + 0x80) + 8 + *(char *)(unaff_EDI + 0xc) * 4);
  switch(uVar2) {
  case 0:
    puVar1[0x17] = 1;
    puVar1[0xc] = 1;
    puVar1[0x24] = 1;
    iVar7 = iVar3 + *(char *)(unaff_EDI + 6) * 0x1c;
    iVar4 = *(int *)(iVar7 + 0x2dc);
    if (-1 < iVar4) {
      if (iVar4 < 3) {
        *(undefined4 *)(puVar1 + 0x1c) =
             *(undefined4 *)(iVar3 + 0x1c4 + *(int *)(iVar7 + 0x2ec) * 4);
        iVar7 = *(int *)(iVar3 + 0x2ec + *(char *)(unaff_EDI + 6) * 0x1c);
        *(int *)(puVar1 + 0x20) = iVar7;
        *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(iVar3 + 0x1e4 + iVar7 * 4);
      }
      else if (iVar4 == 3) {
        puVar1[0x24] = 0x7f;
        *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x240);
        *(undefined4 *)(puVar1 + 0x20) = 0;
        *(undefined4 *)(puVar1 + 0x28) = 0x3f800000;
      }
    }
    break;
  case 2:
    puVar1[0x17] = 1;
    puVar1[0xc] = 1;
    puVar1[0x24] = 0x7f;
    uVar8 = _rand();
    uVar8 = uVar8 % *(uint *)(iVar3 + 0x248);
    *(uint *)(puVar1 + 0x20) = uVar8;
    *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x240 + uVar8 * 4);
    *(undefined4 *)(puVar1 + 0x28) = 0x3f800000;
    break;
  case 3:
    if (*(char *)(unaff_EDI + 3) == '\0') {
      if (*(char *)(unaff_EDI + 2) == '\0') {
        uVar8 = _rand();
        puVar1[0x17] = (char)((ulonglong)uVar8 % 3) + '\x01';
      }
      else {
        puVar1[0x17] = 1;
      }
    }
    else {
      puVar1[0x17] = 1;
    }
    puVar1[0xc] = 6;
    puVar1[0x24] = 1;
    uVar8 = _rand();
    uVar8 = uVar8 % *(uint *)(iVar3 + 0x23c);
    *(uint *)(puVar1 + 0x20) = uVar8;
    *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x22c + uVar8 * 4);
    fVar5 = (float)(int)(char)puVar1[0x24] * *(float *)(iVar3 + 0x234 + *(int *)(puVar1 + 0x20) * 4)
    ;
    goto LAB_004a359b;
  case 4:
    if (*(char *)(unaff_EDI + 3) == '\0') {
      if (*(char *)(unaff_EDI + 2) == '\0') {
        if (**(int **)(*(int *)(iVar7 + 0x80) + 4) == 0) {
          uVar8 = _rand();
          puVar1[0x17] = (char)((ulonglong)uVar8 % 3) + '\x01';
        }
        else {
          puVar1[0x17] = 1;
        }
      }
      else {
        puVar1[0x17] = 1;
      }
    }
    else {
      puVar1[0x17] = 1;
    }
    puVar1[0xc] = 6;
    uVar8 = _rand();
    uVar8 = uVar8 % *(uint *)(iVar3 + 0x228);
    *(uint *)(puVar1 + 0x20) = uVar8;
    *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c4 + uVar8 * 4);
    if (*(char *)(unaff_EDI + 4) != '\0') {
      _rand();
    }
    cVar6 = FUN_005c9ea0();
    puVar1[0x24] = cVar6;
    if (cVar6 < '\x02') {
      puVar1[0x24] = 2;
    }
    fVar5 = (float)(int)(char)puVar1[0x24] * *(float *)(iVar3 + 0x1e4 + *(int *)(puVar1 + 0x20) * 4)
    ;
    goto LAB_004a359b;
  case 5:
    puVar1[0x17] = 1;
    puVar1[0xc] = 4;
    puVar1[0x24] = 1;
    uVar8 = _rand();
    uVar8 = uVar8 % *(uint *)(iVar3 + 0x254);
    *(uint *)(puVar1 + 0x20) = uVar8;
    *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x24c + uVar8 * 4);
    fVar5 = (float)(int)(char)puVar1[0x24] * *(float *)(iVar3 + 0x250 + uVar8 * 4);
LAB_004a359b:
    *(float *)(puVar1 + 0x28) = fVar5;
  }
  if ('\x03' < (char)puVar1[0x17]) {
    puVar1[0x17] = 3;
  }
  if (*(int *)(unaff_EBX + 0x510) < (int)(char)puVar1[0x17]) {
    iVar7 = _rand();
    fVar5 = (float)iVar7;
    if (iVar7 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    if (fVar5 * 3.051851e-05 < 0.5) {
      puVar1[0x17] = *(undefined1 *)(unaff_EBX + 0x510);
    }
  }
  iVar7 = _rand();
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  if (fVar5 * 3.051851e-05 < 0.25) {
    puVar1[0x17] = 1;
  }
  puVar1[0x16] = 0;
  puVar1[0x18] = 0;
  iStack00000004 = 0;
  *(uint *)(puVar1 + 8) = (uint)('\x01' < (char)puVar1[0x17]);
  *(undefined4 *)(puVar1 + 0xd) = 0;
  *(undefined4 *)(puVar1 + 0x11) = 0;
  puVar1[0x15] = 0;
  do {
    uVar8 = _rand();
    uVar8 = uVar8 % 9;
    if ((*(char *)(unaff_EDI + 0x56 + uVar8) != '\0') && (puVar1[uVar8 + 0xd] == '\0')) {
      if (('\x05' < (char)puVar1[0x18]) || ((char)puVar1[0xc] <= (char)puVar1[0x16])) break;
      puVar1[0x18] = puVar1[0x17] + puVar1[0x18];
      puVar1[0x16] = puVar1[0x16] + '\x01';
      puVar1[uVar8 + 0xd] = 1;
    }
    iStack00000004 = iStack00000004 + 1;
  } while (iStack00000004 < 1000);
  if ((*(char *)(unaff_EDI + 3) == '\0') && (*(char *)(unaff_EDI + 5) == '\0')) {
    switch(puVar1[0x16]) {
    case 2:
    case 3:
      if ((DAT_0079d5c8 & 2) == 0) {
        *(int *)(puVar1 + 0x2c) = (int)ROUND((float)*(int *)(iVar3 + 0x28c));
      }
      else {
        *(int *)(puVar1 + 0x2c) = (int)ROUND((float)*(int *)(iVar3 + 0x28c));
      }
      goto LAB_004a3867;
    case 4:
      *(int *)(puVar1 + 0x2c) = (int)ROUND((float)*(int *)(iVar3 + 0x28c));
      if ((DAT_0079d5c8 & 2) == 0) {
        *(int *)(puVar1 + 0x30) = (int)ROUND((float)*(int *)(iVar3 + 0x294));
      }
      else {
        *(int *)(puVar1 + 0x30) = (int)ROUND((float)*(int *)(iVar3 + 0x294));
      }
      goto LAB_004a386a;
    case 5:
    case 6:
      *(int *)(puVar1 + 0x2c) = (int)ROUND((float)*(int *)(iVar3 + 0x28c));
      *(int *)(puVar1 + 0x30) = (int)ROUND((float)*(int *)(iVar3 + 0x290));
      if ((DAT_0079d5c8 & 2) == 0) {
        *(int *)(puVar1 + 0x34) = (int)ROUND((float)*(int *)(iVar3 + 0x294));
      }
      else {
        *(int *)(puVar1 + 0x34) = (int)ROUND((float)*(int *)(iVar3 + 0x294));
      }
    }
  }
  else {
    *(undefined4 *)(puVar1 + 0x2c) = 0;
LAB_004a3867:
    *(undefined4 *)(puVar1 + 0x30) = 0;
LAB_004a386a:
    *(undefined4 *)(puVar1 + 0x34) = 0;
  }
  *(int *)(puVar1 + 0x2c) =
       (int)ROUND((float)*(int *)(puVar1 + 0x2c) *
                  *(float *)(&DAT_00717754 + *(int *)(unaff_EDI + 0x6c) * 4));
  *(int *)(puVar1 + 0x30) =
       (int)ROUND((float)*(int *)(puVar1 + 0x30) *
                  *(float *)(&DAT_00717754 + *(int *)(unaff_EDI + 0x6c) * 4));
  *(int *)(puVar1 + 0x34) =
       (int)ROUND((float)*(int *)(puVar1 + 0x34) *
                  *(float *)(&DAT_00717754 + *(int *)(unaff_EDI + 0x6c) * 4));
  if (*(int *)(unaff_EDI + 0x70) != 0) {
    *(int *)(puVar1 + 0x2c) = *(int *)(puVar1 + 0x2c) * 2;
    *(int *)(puVar1 + 0x30) = *(int *)(puVar1 + 0x30) * 2;
    *(int *)(puVar1 + 0x34) = *(int *)(puVar1 + 0x34) * 2;
  }
  if (*(char *)(unaff_EDI + 4) != '\0') {
    *(int *)(puVar1 + 0x30) = *(int *)(puVar1 + 0x30) * 3;
    *(int *)(puVar1 + 0x2c) = *(int *)(puVar1 + 0x2c) * 3;
    *(int *)(puVar1 + 0x34) = *(int *)(puVar1 + 0x34) * 3;
  }
  *(int *)(unaff_EDI + 0x18) = *(int *)(unaff_EDI + 0x18) + *(int *)(puVar1 + 0x2c);
  iVar7 = *(int *)(unaff_EDI + 0x18) + *(int *)(puVar1 + 0x30);
  *(int *)(unaff_EDI + 0x18) = iVar7;
  iVar3 = *(int *)(puVar1 + 0x34);
  *(char *)(unaff_EDI + 0x54) = *(char *)(unaff_EDI + 0x54) + '\x01';
  *(int *)(unaff_EDI + 0x18) = iVar3 + iVar7;
  return;
}

