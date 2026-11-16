
/* ==== CDockBar::Create @ 00426c85 ==== 
 * signature: int __thiscall Create(CDockBar * this, CWnd * param_1, ulong param_2, uint param_3)
 * body: 00426c85-00426ce7
 * note: Library Function - Single Match  public: int __thiscall CDockBar::Create(class CWnd *,unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CDockBar::Create(class CWnd *,unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CDockBar::Create(CDockBar *this,CWnd *param_1,ulong param_2,uint param_3)

{
  AFX_MODULE_STATE *pAVar1;
  int iVar2;
  uint uVar3;
  tagRECT local_14;
  
  *(ulong *)(this + 100) = param_2;
  pAVar1 = AfxGetModuleState();
  iVar2 = 1;
  if (((byte)pAVar1[0x18] & 2) == 0) {
    iVar2 = AfxEndDeferRegisterClass(2);
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    SetRectEmpty(&local_14);
    iVar2 = CWnd::Create((CWnd *)this,"AfxControlBar42s",(char *)0x0,param_2,&local_14,param_1,
                         param_3,(CCreateContext *)0x0);
    uVar3 = (uint)(iVar2 != 0);
  }
  return uVar3;
}


