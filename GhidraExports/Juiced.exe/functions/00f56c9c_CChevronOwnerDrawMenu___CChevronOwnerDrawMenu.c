// CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu at 00f56c9c

/* Library Function - Single Match
    public: virtual __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(void)
   
   Library: Visual Studio 2003 Debug */

void __thiscall CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(CChevronOwnerDrawMenu *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x41cae8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00f56a7c(this);
  local_8 = 0xffffffff;
  FUN_00f5770c();
  *unaff_FS_OFFSET = local_10;
  return;
}

