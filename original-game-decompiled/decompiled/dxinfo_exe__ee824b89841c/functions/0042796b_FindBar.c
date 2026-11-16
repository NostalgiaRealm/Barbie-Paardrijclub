
/* ==== CDockBar::FindBar @ 0042796b ==== 
 * signature: int __thiscall FindBar(CDockBar * this, CControlBar * param_1, int param_2)
 * body: 0042796b-0042799c
 * note: Library Function - Single Match  public: int __thiscall CDockBar::FindBar(class CControlBar *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDockBar::FindBar(class CControlBar *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDockBar::FindBar(CDockBar *this,CControlBar *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x84)) {
    do {
      if ((iVar1 != param_2) && (*(CControlBar **)(*(int *)(this + 0x80) + iVar1 * 4) == param_1)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x84));
  }
  return -1;
}


