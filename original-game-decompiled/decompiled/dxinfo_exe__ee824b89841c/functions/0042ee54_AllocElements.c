
/* ==== CControlBar::AllocElements @ 0042ee54 ==== 
 * signature: int __thiscall AllocElements(CControlBar * this, int param_1, int param_2)
 * body: 0042ee54-0042ee96
 * note: Library Function - Single Match  public: int __thiscall CControlBar::AllocElements(int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CControlBar::AllocElements(int,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CControlBar::AllocElements(CControlBar *this,int param_1,int param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  if ((0 < param_1) && (pvVar1 = _calloc(param_1,param_2), pvVar1 == (void *)0x0)) {
    return 0;
  }
  _free(*(void **)(this + 0x5c));
  *(void **)(this + 0x5c) = pvVar1;
  *(int *)(this + 0x58) = param_1;
  return 1;
}


