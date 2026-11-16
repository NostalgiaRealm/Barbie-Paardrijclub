
/* ==== CStatusBar::Create @ 0042d52f ==== 
 * signature: int __thiscall Create(CStatusBar * this, CWnd * param_1, ulong param_2, uint param_3)
 * body: 0042d52f-0042d597
 * note: Library Function - Single Match  public: int __thiscall CStatusBar::Create(class CWnd *,unsigned long,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CStatusBar::Create(class CWnd *,unsigned long,unsigned int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CStatusBar::Create(CStatusBar *this,CWnd *param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  AFX_MODULE_STATE *pAVar2;
  int iVar3;
  uint3 uVar5;
  ulong uVar4;
  tagRECT local_14;
  
  *(ulong *)(this + 100) = param_2;
  uVar5 = (uint3)(param_2 >> 8) & 0xffff00;
  uVar1 = CWnd::GetExStyle(param_1);
  uVar4 = CONCAT31(uVar5,0x4e);
  if ((uVar1 & 0x40000) != 0) {
    uVar4 = CONCAT22((short)(uVar5 >> 8),0x14e);
  }
  pAVar2 = AfxGetModuleState();
  if (((byte)pAVar2[0x18] & 0x10) == 0) {
    AfxEndDeferRegisterClass(0x10);
  }
  SetRectEmpty(&local_14);
  iVar3 = CWnd::Create((CWnd *)this,"msctls_statusbar32",(char *)0x0,uVar4,&local_14,param_1,param_3
                       ,(CCreateContext *)0x0);
  return iVar3;
}


