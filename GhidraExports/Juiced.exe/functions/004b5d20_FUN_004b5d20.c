// FUN_004b5d20 at 004b5d20

void FUN_004b5d20(void)

{
  int in_EAX;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iStack_4;
  
  if (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x630) != 0) {
    *(undefined4 *)(in_EAX + 0x30) = 0;
    *(undefined4 *)(in_EAX + 0x34) = 0;
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x3c) = 0;
    *(undefined4 *)(in_EAX + 0x40) = 0;
    *(undefined4 *)(in_EAX + 0x44) = 0;
    *(undefined4 *)(in_EAX + 0x48) = 0;
    *(undefined4 *)(in_EAX + 0x4c) = 0;
    *(undefined4 *)(in_EAX + 0x50) = 0;
    *(undefined4 *)(in_EAX + 0x54) = 0;
    *(undefined4 *)(in_EAX + 0x58) = 0;
    *(undefined4 *)(in_EAX + 0x5c) = 0;
    *(undefined4 *)(in_EAX + 0x60) = 0;
    *(undefined4 *)(in_EAX + 100) = 0;
    *(undefined4 *)(in_EAX + 0x68) = 0;
    *(undefined4 *)(in_EAX + 0x6c) = 0;
    *(undefined4 *)(in_EAX + 0x70) = 0;
    *(undefined4 *)(in_EAX + 0x74) = 0;
    return;
  }
  iStack_4 = 1;
  pfVar3 = (float *)(in_EAX + 0x30);
  do {
    iVar1 = 0;
    pfVar2 = pfVar3;
    do {
      if (0.0 < *pfVar2) {
        iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
        if (*(int *)(iVar1 + 800) < 0x32) {
          *(undefined4 *)(iVar1 + *(int *)(iVar1 + 800) * 4) = 0x1f;
LAB_004b5dfe:
          *(float *)(iVar1 + 200 + *(int *)(iVar1 + 800) * 4) = (float)iStack_4;
          *(undefined4 *)(iVar1 + 400 + *(int *)(iVar1 + 800) * 4) = 0;
          *(undefined4 *)(iVar1 + 600 + *(int *)(iVar1 + 800) * 4) = 0;
          *(int *)(iVar1 + 800) = *(int *)(iVar1 + 800) + 1;
        }
        break;
      }
      if (*pfVar2 < 0.0) {
        iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
        if (*(int *)(iVar1 + 800) < 0x32) {
          *(undefined4 *)(iVar1 + *(int *)(iVar1 + 800) * 4) = 0x20;
          goto LAB_004b5dfe;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      pfVar2 = pfVar2 + 1;
    } while (iVar1 < 6);
    iStack_4 = iStack_4 + 1;
    pfVar3 = pfVar3 + 6;
    if (3 < iStack_4) {
      return;
    }
  } while( true );
}

