
/* ==== CWnd::PreTranslateMessage @ 004183bb ==== 
 * signature: int __thiscall PreTranslateMessage(CWnd * this, tagMSG * param_1)
 * body: 004183bb-004183d9
 * note: Library Function - Single Match  public: virtual int __thiscall CWnd::PreTranslateMessage(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CWnd::PreTranslateMessage(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::PreTranslateMessage(CWnd *this,tagMSG *param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  if (*(code **)(pAVar1 + 0x1034) != (code *)0x0) {
    (**(code **)(pAVar1 + 0x1034))(param_1,this);
  }
  return 0;
}


