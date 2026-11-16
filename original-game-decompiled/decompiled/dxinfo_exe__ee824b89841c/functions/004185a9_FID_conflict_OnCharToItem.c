
/* ==== FID_conflict:OnCharToItem @ 004185a9 ==== 
 * signature: long __thiscall FID_conflict:OnCharToItem(void * this, undefined4 param_1, CWnd * param_2)
 * body: 004185a9-004185d8
 * note: Library Function - Multiple Matches With Different Base Names  protected: int __thiscall CWnd::OnCharToItem(unsigned int,class CListBox *,unsigned int)  protected: int __thiscall CWnd::OnVKeyToItem(unsigned int,class CListBox *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    protected: int __thiscall CWnd::OnCharToItem(unsigned int,class CListBox *,unsigned int)
    protected: int __thiscall CWnd::OnVKeyToItem(unsigned int,class CListBox *,unsigned int)
   
   Library: Visual Studio 1998 Release */

long __thiscall FID_conflict_OnCharToItem(void *this,undefined4 param_1,CWnd *param_2)

{
  int iVar1;
  long local_4;
  
  if ((param_2 == (CWnd *)0x0) ||
     (iVar1 = CWnd::SendChildNotifyLastMsg(param_2,&local_4), iVar1 == 0)) {
    local_4 = CWnd::Default(this);
  }
  return local_4;
}


