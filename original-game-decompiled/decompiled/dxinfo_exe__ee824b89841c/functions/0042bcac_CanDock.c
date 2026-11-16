
/* ==== CFrameWnd::CanDock @ 0042bcac ==== 
 * signature: ulong __thiscall CanDock(CFrameWnd * this, CRect param_1, ulong param_2, CDockBar * * param_3)
 * body: 0042bcac-0042bd5c
 * note: Library Function - Single Match  public: unsigned long __thiscall CFrameWnd::CanDock(class CRect,unsigned long,class CDockBar * *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: unsigned long __thiscall CFrameWnd::CanDock(class CRect,unsigned long,class CDockBar *
   *)
   
   Library: Visual Studio 1998 Release */

ulong __thiscall CFrameWnd::CanDock(CFrameWnd *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  int *in_stack_00000018;
  tagRECT local_18;
  undefined4 *local_8;
  
  piVar2 = in_stack_00000018;
  uVar6 = in_stack_00000014 & 0xf040;
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  local_8 = *(undefined4 **)(this + 0x70);
  do {
    do {
      if (local_8 == (undefined4 *)0x0) {
        return 0;
      }
      piVar1 = (int *)local_8[2];
      local_8 = (undefined4 *)*local_8;
      iVar3 = (**(code **)(*piVar1 + 0xd8))();
    } while ((((iVar3 == 0) || (BVar4 = IsWindowVisible((HWND)piVar1[7]), BVar4 == 0)) ||
             (uVar5 = piVar1[0x19] & uVar6, (char)(uVar5 >> 8) == '\0')) ||
            ((piVar1[0x1e] != 0 && ((char)uVar5 == '\0'))));
    GetWindowRect((HWND)piVar1[7],&local_18);
    if (local_18.right == local_18.left) {
      local_18.right = local_18.right + 1;
    }
    if (local_18.bottom == local_18.top) {
      local_18.bottom = local_18.bottom + 1;
    }
    BVar4 = IntersectRect(&local_18,&local_18,(RECT *)&stack0x00000004);
  } while (BVar4 == 0);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar1;
  }
  return piVar1[0x19] & uVar6;
}


