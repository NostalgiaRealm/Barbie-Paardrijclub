
/* ==== CDockContext::GetDockBar @ 00426998 ==== 
 * signature: CDockBar * __thiscall GetDockBar(CDockContext * this, ulong param_1)
 * body: 00426998-004269e4
 * note: Library Function - Single Match  public: class CDockBar * __thiscall CDockContext::GetDockBar(unsigned long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CDockBar * __thiscall CDockContext::GetDockBar(unsigned long)
   
   Library: Visual Studio 1998 Release */

CDockBar * __thiscall CDockContext::GetDockBar(CDockContext *this,ulong param_1)

{
  uint uVar1;
  CDockContext *pCVar2;
  CDockBar *local_8;
  
  if ((param_1 & 0xa000) == 0) {
    if ((param_1 & 0x5000) == 0) {
      return (CDockBar *)0x0;
    }
    uVar1 = param_1 & 0xffff5fff;
    pCVar2 = this + 0x38;
  }
  else {
    uVar1 = param_1 & 0xffffafff;
    pCVar2 = this + 0x28;
  }
  CFrameWnd::CanDock(*(CFrameWnd **)(this + 0x6c),*(undefined4 *)pCVar2,*(undefined4 *)(pCVar2 + 4),
                     *(undefined4 *)(pCVar2 + 8),*(undefined4 *)(pCVar2 + 0xc),uVar1,&local_8);
  return local_8;
}


