// FUN_0057aed0 at 0057aed0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0057aed0(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *unaff_EDI;
  bool bVar11;
  int local_164;
  undefined1 local_160 [4];
  char local_15c [16];
  byte local_14c [36];
  byte local_128 [36];
  char local_104 [256];
  undefined4 local_4;
  
  puVar1 = unaff_EDI + 6;
  local_4 = DAT_0070374c;
  iVar9 = *param_1;
  iVar4 = FUN_00573330(param_1,unaff_EDI[2],puVar1,local_160,&local_164);
  if (iVar4 == 0) {
    if (local_164 != 0) {
      *unaff_EDI = 0x6a;
      return 0;
    }
    puVar5 = (undefined1 *)FUN_005ca650(*puVar1,"\\final\\");
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      iVar4 = _strncmp((char *)*puVar1,"\\auth\\",6);
      if (iVar4 == 0) {
        iVar4 = FUN_00579860("\\pid\\");
        if (iVar4 != 0) {
          local_164 = _atol(local_15c);
          iVar4 = FUN_00579860("\\nick\\");
          if (iVar4 != 0) {
            iVar6 = FUN_00579860("\\sig\\");
            iVar4 = local_164;
            if (iVar6 != 0) {
              _sprintf(local_104,"%s%d%d",iVar9 + 0x195,*(undefined4 *)(iVar9 + 0x1bc),local_164);
              pcVar7 = local_104;
              do {
                cVar2 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar2 != '\0');
              FUN_0056f0a0((int)pcVar7 - (int)(local_104 + 1),local_128);
              pbVar10 = local_128;
              pbVar8 = local_14c;
              do {
                bVar3 = *pbVar8;
                bVar11 = bVar3 < *pbVar10;
                if (bVar3 != *pbVar10) {
LAB_0057b04b:
                  iVar9 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_0057b050;
                }
                if (bVar3 == 0) break;
                bVar3 = pbVar8[1];
                bVar11 = bVar3 < pbVar10[1];
                if (bVar3 != pbVar10[1]) goto LAB_0057b04b;
                pbVar8 = pbVar8 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar3 != 0);
              iVar9 = 0;
LAB_0057b050:
              puVar1 = unaff_EDI + 10;
              if (iVar9 == 0) {
                FUN_00573000(param_1,puVar1);
                FUN_00573000(param_1,puVar1);
                unaff_EDI[3] = iVar4;
                *unaff_EDI = 0x69;
                unaff_EDI[8] = 0;
                return 0;
              }
              FUN_00573000(param_1,puVar1);
              FUN_00573000(param_1,puVar1);
            }
          }
        }
      }
      *unaff_EDI = 0x6a;
    }
    iVar4 = 0;
  }
  return iVar4;
}

