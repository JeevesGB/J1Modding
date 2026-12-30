// FUN_004eae20 at 004eae20

void FUN_004eae20(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  uVar4 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar3 != iVar3) {
    iVar5 = 0;
    iVar3 = DAT_007691b0;
    do {
      iVar2 = *(int *)(iVar5 + 0xf0 + iVar3);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 8) == 2) {
          if ((((*(int *)(SUB_0075dc74 + 0x34) != 0) &&
               (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0)) &&
              (*(int *)(iVar5 + 0x138 + iVar3) != 0)) && (*(int *)(iVar5 + 0xdc + iVar3) == 0)) {
            if ((*(byte *)(iVar5 + 0x135 + iVar3) & 0x20) == 0) {
              FUN_004e6a70(param_1);
              FUN_004e6d40(iVar5 + 0xf8 + DAT_007691b0,*(undefined4 *)(iVar5 + 0xf0 + DAT_007691b0))
              ;
            }
            else {
              FUN_004e72f0(iVar5 + 0xf8 + iVar3,iVar2);
            }
            *(float *)(iVar5 + 0x148 + DAT_007691b0) =
                 param_1 + *(float *)(iVar5 + 0x148 + DAT_007691b0);
            iVar3 = DAT_007691b0;
          }
        }
        else {
          if (*(int *)(iVar2 + 0x494) == 0) {
            fVar1 = 0.0;
          }
          else {
            fVar1 = *(float *)(*(int *)(iVar2 + 0x494) + 0x98);
          }
          *(int *)(iVar5 + 200 + iVar3) = (int)ROUND(fVar1);
          *(float *)(iVar5 + 0x13c + DAT_007691b0) =
               param_1 + *(float *)(iVar5 + 0x13c + DAT_007691b0);
          *(float *)(iVar5 + 0x144 + DAT_007691b0) =
               param_1 + *(float *)(iVar5 + 0x144 + DAT_007691b0);
          iVar3 = DAT_007691b0;
          if (*(float *)(iVar5 + 0x140 + DAT_007691b0) < *(float *)(iVar5 + 0x144 + DAT_007691b0)) {
            *(undefined4 *)(iVar5 + 0x144 + DAT_007691b0) = 0;
            iVar3 = iVar5 + 0x1bc + DAT_007691b0;
            *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar5 + 0x13c + DAT_007691b0);
            FUN_004e7650();
            *(byte *)(iVar3 + 0x49) =
                 *(byte *)(iVar3 + 0x49) ^
                 (*(char *)(iVar5 + 0xf4 + DAT_007691b0) << 4 ^ *(byte *)(iVar3 + 0x49)) & 0x10;
            FUN_00598f30(0xfffffffe,iVar3,0x4c,0);
            *(undefined4 *)(iVar5 + 0xf4 + DAT_007691b0) = 0;
            iVar3 = DAT_007691b0;
          }
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x208;
    } while (uVar4 < (uint)((DAT_007691b4 - iVar3) / 0x208));
  }
  return;
}

