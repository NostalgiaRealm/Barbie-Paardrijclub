
/* ==== CDockContext::Stretch @ 004263a4 ==== 
 * signature: void __thiscall Stretch(CDockContext * this, CPoint param_1)
 * body: 004263a4-004264bd
 * note: Library Function - Single Match  public: void __thiscall CDockContext::Stretch(class CPoint)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CDockContext::Stretch(class CPoint)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDockContext::Stretch(CDockContext *this,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_c = param_2 - *(int *)(this + 4);
  local_8 = param_3 - *(int *)(this + 8);
  uVar2 = 2;
  iVar1 = *(int *)(this + 0x8c);
  if (iVar1 == 10) {
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_c;
  }
  else {
    if (iVar1 != 0xb) {
      uVar2 = 0x22;
      if (iVar1 == 0xc) {
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + local_8;
      }
      else {
        *(int *)(this + 0x34) = *(int *)(this + 0x34) + local_8;
      }
      iVar1 = *(int *)(this + 0x34) - *(int *)(this + 0x2c);
      goto LAB_0042641c;
    }
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + local_c;
  }
  iVar1 = *(int *)(this + 0x30) - *(int *)(this + 0x28);
LAB_0042641c:
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  (**(code **)(**(int **)(this + 0x68) + 0xc4))(&local_c,iVar1,uVar2);
  iVar1 = *(int *)(this + 0x8c);
  if ((iVar1 == 10) || (iVar1 == 0xc)) {
    *(int *)(this + 0x38) = *(int *)(this + 0x40) - local_c;
    *(int *)(this + 0x3c) = *(int *)(this + 0x44) - local_8;
    *(int *)(this + 0x48) =
         ((*(int *)(this + 0x58) - *(int *)(this + 0x60)) + *(int *)(this + 0x50)) - local_c;
    *(int *)(this + 0x4c) =
         ((*(int *)(this + 0x5c) - *(int *)(this + 100)) + *(int *)(this + 0x54)) - local_8;
  }
  else {
    *(int *)(this + 0x40) = *(int *)(this + 0x38) + local_c;
    *(int *)(this + 0x44) = *(int *)(this + 0x3c) + local_8;
    *(int *)(this + 0x50) =
         (*(int *)(this + 0x48) - *(int *)(this + 0x58)) + *(int *)(this + 0x60) + local_c;
    *(int *)(this + 0x54) =
         (*(int *)(this + 0x4c) - *(int *)(this + 0x5c)) + *(int *)(this + 100) + local_8;
  }
  *(int *)(this + 4) = param_2;
  *(int *)(this + 8) = param_3;
  DrawFocusRect(this,0);
  return;
}


