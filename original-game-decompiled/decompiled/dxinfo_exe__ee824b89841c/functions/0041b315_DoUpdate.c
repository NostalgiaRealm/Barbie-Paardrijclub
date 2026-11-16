
/* ==== CCmdUI::DoUpdate @ 0041b315 ==== 
 * signature: int __thiscall DoUpdate(CCmdUI * this, CCmdTarget * param_1, int param_2)
 * body: 0041b315-0041b37f
 * note: Library Function - Single Match  public: int __thiscall CCmdUI::DoUpdate(class CCmdTarget *,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CCmdUI::DoUpdate(class CCmdTarget *,int)
   
   Library: Visual Studio 1998 Release */

int __thiscall CCmdUI::DoUpdate(CCmdUI *this,CCmdTarget *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_8;
  
  iVar2 = *(int *)(this + 4);
  if ((iVar2 == 0) || ((short)iVar2 == -1)) {
    iVar2 = 1;
  }
  else {
    *(undefined4 *)(this + 0x18) = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x14);
    iVar2 = (*pcVar1)(iVar2,0xffffffff,this,0);
    if ((iStack_8 != 0) && (*(int *)(this + 0x18) == 0)) {
      uVar3 = (*pcVar1)(*(undefined4 *)(this + 4),0,this,&stack0xffffffe8);
      (*(code *)**(undefined4 **)this)(uVar3);
    }
  }
  return iVar2;
}


