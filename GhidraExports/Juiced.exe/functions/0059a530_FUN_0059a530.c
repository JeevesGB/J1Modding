// FUN_0059a530 at 0059a530

void FUN_0059a530(void)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  undefined4 *unaff_ESI;
  DWORD local_4;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fc714;
  FUN_0059acd0();
  puVar1 = (undefined4 *)unaff_ESI[2];
  pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0x4000,(LPTHREAD_START_ROUTINE)&LAB_0059abc0,
                        unaff_ESI,4,&local_4);
  *puVar1 = pvVar2;
  *unaff_ESI = &PTR_FUN_006fc70c;
  FUN_0059a9f0();
  unaff_ESI[4] = 0;
  ResumeThread(*(HANDLE *)unaff_ESI[2]);
  return;
}

