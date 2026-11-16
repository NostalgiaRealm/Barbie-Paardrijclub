
/* ==== CScrollView::SetScrollSizes @ 00421fc8 ==== 
 * signature: void __thiscall SetScrollSizes(CScrollView * this, int param_1, tagSIZE param_2, tagSIZE * param_3, tagSIZE * param_4)
 * body: 00421fc8-0042216c
 * note: Library Function - Single Match  public: void __thiscall CScrollView::SetScrollSizes(int,struct tagSIZE,struct tagSIZE const &,struct tagSIZE const &)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CScrollView::SetScrollSizes(int,struct tagSIZE,struct tagSIZE const
   &,struct tagSIZE const &)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CScrollView::SetScrollSizes
          (CScrollView *this,int param_1,tagSIZE param_2,tagSIZE *param_3,tagSIZE *param_4)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  LONG LVar4;
  LPPOINT ptVar5;
  HDC pHVar6;
  int extraout_ECX;
  int *piVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(int *)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined4 **)(unaff_EBP + -0x1c) = (undefined4 *)(extraout_ECX + 0x40);
  iVar1 = *(int *)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(extraout_ECX + 0x40);
  **(undefined4 **)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + 8);
  uVar2 = *(undefined4 *)(unaff_EBP + 0x10);
  *(LONG *)(iVar1 + 0x44) = *(LONG *)(unaff_EBP + 0xc);
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  CWindowDC::CWindowDC((CWindowDC *)(unaff_EBP + -0x44),(CWnd *)0x0);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CDC::SetMapMode((CDC *)(unaff_EBP + -0x44),**(int **)(unaff_EBP + -0x1c));
  LVar3 = *(LONG *)(iVar1 + 0x44);
  *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x10) + 0x4c;
  LVar4 = *(LONG *)(iVar1 + 0x48);
  ptVar5 = *(LPPOINT *)(unaff_EBP + -0x2c);
  ptVar5->x = LVar3;
  pHVar6 = *(HDC *)(unaff_EBP + -0x3c);
  ptVar5->y = LVar4;
  LPtoDP(pHVar6,ptVar5,1);
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x10) + 0x54;
  ptVar5 = *(LPPOINT *)(unaff_EBP + -0x18);
  pHVar6 = *(HDC *)(unaff_EBP + -0x3c);
  LVar3 = (*(LONG **)(unaff_EBP + 0x14))[1];
  ptVar5->x = **(LONG **)(unaff_EBP + 0x14);
  ptVar5->y = LVar3;
  LPtoDP(pHVar6,ptVar5,1);
  *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x10) + 0x5c;
  LVar3 = (*(LONG **)(unaff_EBP + 0x18))[1];
  ptVar5 = *(LPPOINT *)(unaff_EBP + -0x24);
  ptVar5->x = **(LONG **)(unaff_EBP + 0x18);
  ptVar5->y = LVar3;
  LPtoDP(*(HDC *)(unaff_EBP + -0x3c),ptVar5,1);
  piVar7 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x50);
  *(int **)(unaff_EBP + -0x28) = piVar7;
  if (*piVar7 < 0) {
    *piVar7 = -*piVar7;
  }
  piVar7 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x58);
  *(int **)(unaff_EBP + -0x14) = piVar7;
  iVar1 = *piVar7;
  if (iVar1 < 0) {
    **(int **)(unaff_EBP + -0x14) = -iVar1;
  }
  piVar7 = (int *)(*(int *)(unaff_EBP + -0x10) + 0x60);
  *(int **)(unaff_EBP + -0x20) = piVar7;
  iVar1 = *piVar7;
  if (iVar1 < 0) {
    **(int **)(unaff_EBP + -0x20) = -iVar1;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00422177();
  if (**(int **)(unaff_EBP + -0x18) == 0) {
    **(int **)(unaff_EBP + -0x18) = **(int **)(unaff_EBP + -0x2c) / 10;
  }
  if (**(int **)(unaff_EBP + -0x14) == 0) {
    **(int **)(unaff_EBP + -0x14) = **(int **)(unaff_EBP + -0x28) / 10;
  }
  if (**(int **)(unaff_EBP + -0x24) == 0) {
    **(int **)(unaff_EBP + -0x24) = **(int **)(unaff_EBP + -0x18) / 10;
  }
  if (**(int **)(unaff_EBP + -0x20) == 0) {
    **(int **)(unaff_EBP + -0x20) = **(int **)(unaff_EBP + -0x14) / 10;
  }
  if (*(int *)(*(CScrollView **)(unaff_EBP + -0x10) + 0x1c) != 0) {
    UpdateBars(*(CScrollView **)(unaff_EBP + -0x10));
    if (**(int **)(unaff_EBP + -0x1c) != *(int *)(unaff_EBP + -0x30)) {
      InvalidateRect(*(HWND *)(*(int *)(unaff_EBP + -0x10) + 0x1c),(RECT *)0x0,1);
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


