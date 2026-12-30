// __strlwr at 00f5e65a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00f5e674) */
/* WARNING: Removing unreachable block (ram,0x00f5e681) */
/* WARNING: Removing unreachable block (ram,0x00f5e688) */
/* WARNING: Removing unreachable block (ram,0x00f5e68d) */
/* WARNING: Removing unreachable block (ram,0x00f5e692) */
/* WARNING: Removing unreachable block (ram,0x00f5e697) */
/* Library Function - Single Match
    __strlwr
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strlwr(char *_String)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  BOOL unaff_EDI;
  undefined4 uStackY_58;
  
  bVar2 = false;
  uStackY_58 = 0xf5e6b6;
  iVar3 = ___crtLCMapStringA((_locale_t)&DAT_0071f9ec,(LPCWSTR)0x100,(DWORD)_String,
                             (LPCSTR)0xffffffff,0,(LPSTR)0x0,0x39ff33ff,1,unaff_EDI);
  if (iVar3 == 0) {
    return _String;
  }
  puVar4 = (undefined1 *)(iVar3 + 3U & 0xfffffffc);
  iVar1 = -(int)puVar4;
  puVar5 = &stack0xffffffcc + iVar1;
  if (&stack0xffffffcc == puVar4) {
    *(int *)(&stack0xffffffc8 + iVar1) = iVar3;
    *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0xf5e6fc;
    puVar5 = _malloc(*(size_t *)(&stack0xffffffc8 + iVar1));
    bVar2 = true;
    if (puVar5 == (void *)0x0) goto LAB_00f5e73d;
  }
  *(undefined4 *)(&stack0xffffffc8 + iVar1) = 1;
  *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0x39ff33ff;
  *(int *)(&stack0xffffffc0 + iVar1) = iVar3;
  *(undefined1 **)(&stack0xffffffbc + iVar1) = puVar5;
  *(undefined4 *)(&stack0xffffffb8 + iVar1) = 0xffffffff;
  *(char **)(&stack0xffffffb4 + iVar1) = _String;
  *(undefined4 *)(&stack0xffffffb0 + iVar1) = 0x100;
  *(undefined **)(&stack0xffffffac + iVar1) = &DAT_0071f9ec;
  *(undefined4 *)((int)&uStackY_58 + iVar1) = 0xf5e72b;
  iVar3 = ___crtLCMapStringA(*(_locale_t *)(&stack0xffffffac + iVar1),
                             *(LPCWSTR *)(&stack0xffffffb0 + iVar1),
                             *(DWORD *)(&stack0xffffffb4 + iVar1),
                             *(LPCSTR *)(&stack0xffffffb8 + iVar1),
                             *(int *)(&stack0xffffffbc + iVar1),*(LPSTR *)(&stack0xffffffc0 + iVar1)
                             ,*(int *)(&stack0xffffffc4 + iVar1),*(int *)(&stack0xffffffc8 + iVar1),
                             *(BOOL *)(&stack0xffffffcc + iVar1));
  if (iVar3 != 0) {
    *(undefined1 **)(&stack0xffffffc8 + iVar1) = puVar5;
    *(char **)(&stack0xffffffc4 + iVar1) = _String;
    *(undefined4 *)(&stack0xffffffc0 + iVar1) = 0xf5e73b;
    FUN_00f5dd9c();
  }
LAB_00f5e73d:
  if (bVar2) {
    *(undefined1 **)(&stack0xffffffc8 + iVar1) = puVar5;
    *(undefined4 *)(&stack0xffffffc4 + iVar1) = 0xf5e748;
    _free(*(void **)(&stack0xffffffc8 + iVar1));
  }
  return _String;
}

