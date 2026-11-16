
/* ==== CControlBar::CalcInsideRect @ 00425c46 ==== 
 * signature: void __thiscall CalcInsideRect(CControlBar * this, CRect * param_1, int param_2)
 * body: 00425c46-00425cca
 * note: Library Function - Single Match  public: void __thiscall CControlBar::CalcInsideRect(class CRect &,int)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CControlBar::CalcInsideRect(class CRect &,int)const 
   
   Library: Visual Studio 1998 Release */

void __thiscall CControlBar::CalcInsideRect(CControlBar *this,CRect *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(this + 100);
  if ((uVar1 & 0x100) != 0) {
    *(int *)param_1 = *(int *)param_1 + DAT_004400b8;
  }
  if ((uVar1 & 0x200) != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + DAT_004400bc;
  }
  if ((uVar1 & 0x400) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - DAT_004400b8;
  }
  if ((uVar1 & 0x800) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - DAT_004400bc;
  }
  if (param_2 == 0) {
    *(int *)param_1 = *(int *)param_1 + *(int *)(this + 0x48);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + *(int *)(this + 0x40);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - *(int *)(this + 0x4c);
    iVar2 = *(int *)(this + 0x44);
  }
  else {
    *(int *)param_1 = *(int *)param_1 + *(int *)(this + 0x40);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + *(int *)(this + 0x48);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - *(int *)(this + 0x44);
    iVar2 = *(int *)(this + 0x4c);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar2;
  return;
}


