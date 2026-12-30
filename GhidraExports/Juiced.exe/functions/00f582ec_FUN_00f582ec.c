// FUN_00f582ec at 00f582ec

/* WARNING: Removing unreachable block (ram,0x00f58383) */
/* WARNING: Removing unreachable block (ram,0x00f5830b) */
/* WARNING: Removing unreachable block (ram,0x00f58314) */
/* WARNING: Removing unreachable block (ram,0x00f5833c) */
/* WARNING: Removing unreachable block (ram,0x00f5832d) */

undefined4 FUN_00f582ec(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_8,0,4);
  local_c = (*(code *)0x8d1c562b)();
  FUN_00f5e24c(&local_8,&local_c,4);
                    /* WARNING: Read-only address (ram,0x004273ac) is written */
  uRam004273ac = 0;
  return local_8;
}

