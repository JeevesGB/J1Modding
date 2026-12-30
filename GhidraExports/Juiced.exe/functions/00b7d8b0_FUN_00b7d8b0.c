// FUN_00b7d8b0 at 00b7d8b0

undefined8 FUN_00b7d8b0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined1 *puVar3;
  undefined4 unaff_ESI;
  short *psVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  
  puVar3 = &stack0xfffffffc;
  DAT_00f76920 = 0xb7d925;
  pcStack_20 = FUN_00b7d94b;
  uStack_24 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_24;
  uStack_28 = 0;
  uVar6 = FUN_007babf8();
  do {
    psVar4 = (short *)uVar6;
    if ((*psVar4 == 0x5a4d) &&
       (piVar1 = (int *)(*(int *)(psVar4 + 0x1e) + (int)psVar4), *piVar1 == 0x4550)) {
      if (((*(ushort *)((int)piVar1 + 0x16) & 0x2000) != 0) && (piVar1[0x1e] != 0)) {
        iVar2 = *(int *)(piVar1[0x1e] + (int)psVar4 + 0xc);
        if ((short)iVar2 != 0) {
          iVar2 = iVar2 + (int)psVar4;
        }
        (**(code **)(puVar3 + 8))
                  (iVar2,piVar1[0x14],psVar4,unaff_EDI,psVar4,puVar3,&uStack_28,
                   piVar1[0x1e] + (int)psVar4,(int)((ulonglong)uVar6 >> 0x20),iVar2);
      }
      uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),(int)uVar6 + piVar1[0x14]);
    }
    uVar5 = ((uint)uVar6 & 0xffff0000) + 0x10000;
    uVar6 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),uVar5);
  } while (uVar5 < 0xc0000000);
  *unaff_FS_OFFSET = uStack_28;
  return CONCAT44(unaff_ESI,unaff_EBX);
}

