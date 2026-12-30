// _GetLcidFromDefault at 005d5418

/* Library Function - Single Match
    _GetLcidFromDefault
   
   Library: Visual Studio 2003 Release */

void _GetLcidFromDefault(void)

{
  DAT_00724cac._0_2_ = (ushort)DAT_00724cac | 0x104;
  DAT_00724cb4 = GetUserDefaultLCID();
  DAT_00724cb0 = DAT_00724cb4;
  return;
}

