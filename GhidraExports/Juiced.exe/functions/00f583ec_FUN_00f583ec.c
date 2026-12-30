// FUN_00f583ec at 00f583ec

/* WARNING: Removing unreachable block (ram,0x00f5844f) */
/* WARNING: Removing unreachable block (ram,0x00f5846b) */
/* WARNING: Removing unreachable block (ram,0x00f58488) */
/* WARNING: Removing unreachable block (ram,0x00f584a5) */
/* WARNING: Removing unreachable block (ram,0x00f584c1) */
/* WARNING: Removing unreachable block (ram,0x00f584de) */
/* WARNING: Removing unreachable block (ram,0x00f584fb) */
/* WARNING: Removing unreachable block (ram,0x00f58517) */
/* WARNING: Removing unreachable block (ram,0x00f58531) */
/* WARNING: Removing unreachable block (ram,0x00f5854a) */
/* WARNING: Removing unreachable block (ram,0x00f58557) */
/* WARNING: Removing unreachable block (ram,0x00f58569) */
/* WARNING: Removing unreachable block (ram,0x00f5856f) */
/* WARNING: Removing unreachable block (ram,0x00f585aa) */
/* WARNING: Removing unreachable block (ram,0x00f585b4) */
/* WARNING: Removing unreachable block (ram,0x00f585ce) */
/* WARNING: Removing unreachable block (ram,0x00f58560) */
/* WARNING: Removing unreachable block (ram,0x00f58541) */
/* WARNING: Removing unreachable block (ram,0x00f585de) */
/* WARNING: Removing unreachable block (ram,0x00f585fa) */
/* WARNING: Removing unreachable block (ram,0x00f585ec) */
/* WARNING: Removing unreachable block (ram,0x00f58520) */
/* WARNING: Removing unreachable block (ram,0x00f58506) */
/* WARNING: Removing unreachable block (ram,0x00f584ea) */
/* WARNING: Removing unreachable block (ram,0x00f584cd) */
/* WARNING: Removing unreachable block (ram,0x00f584b0) */
/* WARNING: Removing unreachable block (ram,0x00f58494) */
/* WARNING: Removing unreachable block (ram,0x00f58477) */
/* WARNING: Removing unreachable block (ram,0x00f5845a) */

uint FUN_00f583ec(int param_1,int *param_2)

{
  int *in_EAX;
  undefined1 local_8 [4];
  
                    /* WARNING: Read-only address (ram,0x004273ac) is written */
  uRam004273ac = 0;
  if (((param_2 == (int *)0x0) || (param_1 == 0)) || (in_EAX = param_2, *param_2 < 1)) {
                    /* WARNING: Read-only address (ram,0x004273ac) is written */
    uRam004273ac = 1;
  }
  else {
    _memset(local_8,0,4);
    in_EAX = (int *)FUN_00f582ec();
  }
  return (uint)in_EAX & 0xffffff00;
}

