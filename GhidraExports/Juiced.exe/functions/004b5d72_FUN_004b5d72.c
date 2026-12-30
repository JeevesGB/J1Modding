// FUN_004b5d72 at 004b5d72

void FUN_004b5d72(void)

{
  int in_EAX;
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 unaff_EDI;
  int iStack00000004;
  
  iStack00000004 = 1;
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
          *(float *)(iVar1 + 200 + *(int *)(iVar1 + 800) * 4) = (float)iStack00000004;
          *(undefined4 *)(iVar1 + 400 + *(int *)(iVar1 + 800) * 4) = unaff_EDI;
          *(undefined4 *)(iVar1 + 600 + *(int *)(iVar1 + 800) * 4) = unaff_EDI;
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
    iStack00000004 = iStack00000004 + 1;
    pfVar3 = pfVar3 + 6;
    if (3 < iStack00000004) {
      return;
    }
  } while( true );
}

