// FUN_00567f30 at 00567f30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00567f30(void)

{
  byte *pbVar1;
  int *_Memory;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e498 != (int *)0x0) {
    iVar4 = *DAT_0075e498;
    _Memory = DAT_0075e498;
    while (iVar4 = iVar4 + -1, DAT_0075e498 = _Memory, -1 < iVar4) {
      local_14 = 0x4011d13;
      local_10 = 0x28000000;
      local_8 = 0x1b013f;
      local_c = 0x3445061f;
      PTR_DAT_00719bf8 = &DAT_00719bcc;
      pbVar2 = &DAT_00719bcc;
      iVar3 = 0;
      do {
        *(byte *)((int)&local_14 + iVar3) = *(byte *)((int)&local_14 + iVar3) ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          pbVar2 = &DAT_00719bcc;
        }
        pbVar1 = (byte *)((int)&local_14 + iVar3 + 1);
        *pbVar1 = *pbVar1 ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          pbVar2 = &DAT_00719bcc;
        }
        pbVar1 = (byte *)((int)&local_14 + iVar3 + 2);
        *pbVar1 = *pbVar1 ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          pbVar2 = &DAT_00719bcc;
        }
        pbVar1 = (byte *)((int)&local_14 + iVar3 + 3);
        *pbVar1 = *pbVar1 ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          pbVar2 = &DAT_00719bcc;
        }
        *(byte *)((int)&local_10 + iVar3) = *(byte *)((int)&local_10 + iVar3) ^ *pbVar2;
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) {
          pbVar2 = &DAT_00719bcc;
        }
        iVar3 = iVar3 + 5;
      } while (iVar3 < 0xf);
      FUN_00567e20(iVar4,0);
      _Memory = DAT_0075e498;
    }
    iVar4 = 0;
    if (0 < *_Memory) {
      do {
        if ((code *)_Memory[4] != (code *)0x0) {
          (*(code *)_Memory[4])(_Memory[2] * iVar4 + _Memory[5]);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *_Memory);
    }
    _free((void *)_Memory[5]);
    _free(_Memory);
    DAT_0075e498 = (int *)0x0;
  }
  return;
}

