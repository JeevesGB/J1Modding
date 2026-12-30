// WSOCK32.DLL::getsockopt at 005d9a08

int getsockopt(SOCKET s,int level,int optname,char *optval,int *optlen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005d9a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = getsockopt(s,level,optname,optval,optlen);
  return iVar1;
}

