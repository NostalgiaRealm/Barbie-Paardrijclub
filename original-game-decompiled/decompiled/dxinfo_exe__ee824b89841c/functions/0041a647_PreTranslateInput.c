
/* ==== CWnd::PreTranslateInput @ 0041a647 ==== 
 * signature: int __thiscall PreTranslateInput(CWnd * this, tagMSG * param_1)
 * body: 0041a647-0041a67a
 * note: Library Function - Single Match  public: int __thiscall CWnd::PreTranslateInput(struct tagMSG *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CWnd::PreTranslateInput(struct tagMSG *)
   
   Library: Visual Studio 1998 Release */

int __thiscall CWnd::PreTranslateInput(CWnd *this,tagMSG *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1->message;
  if (((uVar1 < 0x100) || (0x108 < uVar1)) && ((uVar1 < 0x200 || (0x209 < uVar1)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = IsDialogMessageA(this,param_1);
  }
  return iVar2;
}


