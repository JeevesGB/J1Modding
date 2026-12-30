// FID_conflict:_StringCchCopyA@12 at 005e571a

/* Library Function - Multiple Matches With Different Base Names
    _StringCbCopyA@12
    _StringCchCopyA@12
   
   Library: Visual Studio 2005 Release */

undefined4 FID_conflict__StringCchCopyA_12(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (0x7fffffff < param_2) {
    return 0x80070057;
  }
  uVar1 = _StringCopyWorkerA_12();
  return uVar1;
}

