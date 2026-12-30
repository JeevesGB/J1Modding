// FID_conflict:_Xran at 00fa0c4c

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall std::_String_base::_Xlen(void)const 
    public: void __thiscall std::_String_base::_Xran(void)const 
   
   Library: Visual Studio 2003 Debug */

void FID_conflict__Xran(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_54 [28];
  undefined1 local_38 [40];
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00415b28;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  basic_string<>(0x416630);
  local_8 = 0;
  FID_conflict_length_error(local_54);
  __CxxThrowException_8(local_38,&DAT_004188dc);
  *unaff_FS_OFFSET = local_10;
  return;
}

