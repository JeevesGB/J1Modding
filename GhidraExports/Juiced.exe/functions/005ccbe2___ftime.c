// __ftime at 005ccbe2

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ftime
   
   Library: Visual Studio 2003 Release */

void __ftime(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  DWORD DVar5;
  DWORD DVar6;
  undefined8 uVar7;
  _FILETIME local_bc;
  _TIME_ZONE_INFORMATION local_b4;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  ___tzset();
  *(short *)((int)param_1 + 6) = (short)(DAT_007038d0 / 0x3c);
  GetSystemTimeAsFileTime(&local_bc);
  DVar6 = local_bc.dwHighDateTime;
  DVar5 = local_bc.dwLowDateTime;
  iVar2 = __aulldiv(local_bc.dwLowDateTime,local_bc.dwHighDateTime,600000000,0);
  if (iVar2 != DAT_007248c4) {
    DVar3 = GetTimeZoneInformation(&local_b4);
    DVar5 = local_bc.dwLowDateTime;
    DVar6 = local_bc.dwHighDateTime;
    DAT_007248c4 = iVar2;
    if (DVar3 == 0xffffffff) {
      _DAT_007032d0 = 0xffffffff;
    }
    else if (((DVar3 == 2) && (local_b4.DaylightDate.wMonth != 0)) && (local_b4.DaylightBias != 0))
    {
      _DAT_007032d0 = 1;
    }
    else {
      _DAT_007032d0 = 0;
    }
  }
  *(undefined2 *)(param_1 + 2) = DAT_007032d0;
  uVar7 = __aulldiv(DVar5,DVar6,10000,0);
  uVar1 = __aullrem(uVar7,1000,0);
  *(undefined2 *)(param_1 + 1) = uVar1;
  uVar4 = __aulldiv(DVar5 + 0x2ac18000,DVar6 + 0xfe624e21 + (uint)(0xd53e7fff < DVar5),&DAT_00989680
                    ,0);
  *param_1 = uVar4;
  return;
}

