// FUN_00c511d8 at 00c511d8

longlong __fastcall
FUN_00c511d8(undefined4 param_1,uint param_2,int param_3,int param_4,byte *param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  bool bVar8;
  int local_408 [256];
  int local_8;
  
  local_8 = param_3 + param_4;
  iVar3 = 0x100;
  piVar7 = local_408;
  do {
    *piVar7 = param_6;
    piVar7 = piVar7 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = param_6 + -1;
  pbVar5 = param_5;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    local_408[bVar1] = iVar3;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  pbVar5 = (byte *)(param_3 + param_6 + -1);
  do {
    iVar3 = local_408[*pbVar5];
    pbVar4 = param_5 + param_6 + -1;
    pbVar6 = pbVar5;
    iVar2 = param_6;
    if (iVar3 == 0) {
      do {
        iVar2 = iVar2 + -1;
        bVar8 = true;
        if (iVar2 == 0) break;
        pbVar6 = pbVar6 + -1;
        pbVar4 = pbVar4 + -1;
        bVar8 = false;
      } while (*pbVar6 == *pbVar4);
      if (bVar8) {
        return CONCAT44(param_2,pbVar6);
      }
      pbVar5 = pbVar5 + 1;
    }
    else {
      pbVar5 = pbVar5 + iVar3;
    }
    if ((byte *)(local_8 + -1) < pbVar5) {
      return (ulonglong)param_2 << 0x20;
    }
  } while( true );
}

