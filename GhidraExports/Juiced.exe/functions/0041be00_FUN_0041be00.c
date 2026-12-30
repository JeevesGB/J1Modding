// FUN_0041be00 at 0041be00

void FUN_0041be00(void)

{
  float unaff_EBX;
  int iVar1;
  int unaff_ESI;
  int *unaff_EDI;
  float10 fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  uVar3 = 0;
  fVar4 = 0.0;
  thunk_FUN_0040aee8(0);
  iVar1 = 10;
  do {
    unaff_EBX = unaff_EBX + 0.1;
    thunk_FUN_0040aee8(unaff_EBX,uVar3,unaff_EBX,fVar4);
    fVar2 = (float10)FUN_00407c80((0.0 - uStack_14) * (0.0 - uStack_14) +
                                  (uStack_20 - local_10) * (uStack_20 - local_10) +
                                  (uStack_1c - uStack_c) * (uStack_1c - uStack_c));
    iVar1 = iVar1 + -1;
    uStack_14 = 0.0;
    local_10 = uStack_20;
    uStack_c = uStack_1c;
    fVar4 = (float)(fVar2 + (float10)fVar4);
  } while (iVar1 != 0);
  thunk_FUN_0040aee8(0x3f800000,uVar3,unaff_EBX,fVar4);
  fVar2 = (float10)FUN_00407c80((fVar4 - uStack_18) * (fVar4 - uStack_18) +
                                (uStack_20 - uStack_20) * (uStack_20 - uStack_20) + 0.0);
  *(float *)(*unaff_EDI + 0x38 + unaff_ESI * 0x14) = (float)(fVar2 + (float10)unaff_EBX);
  return;
}

