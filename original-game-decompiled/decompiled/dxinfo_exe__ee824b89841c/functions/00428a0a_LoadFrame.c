
/* ==== CFrameWnd::LoadFrame @ 00428a0a ==== 
 * signature: int __thiscall LoadFrame(CFrameWnd * this, uint param_1, ulong param_2, CWnd * param_3, CCreateContext * param_4)
 * body: 00428a0a-00428b01
 * note: Library Function - Single Match  public: virtual int __thiscall CFrameWnd::LoadFrame(unsigned int,unsigned long,class CWnd *,struct CCreateContext *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual int __thiscall CFrameWnd::LoadFrame(unsigned int,unsigned long,class CWnd
   *,struct CCreateContext *)
   
   Library: Visual Studio 1998 Release */

int __thiscall
CFrameWnd::LoadFrame
          (CFrameWnd *this,uint param_1,ulong param_2,CWnd *param_3,CCreateContext *param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  AFX_MODULE_STATE *pAVar4;
  char *pcVar5;
  HMENU pHVar6;
  CFrameWnd *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  uVar1 = *(uint *)(unaff_EBP + 8);
  *(uint *)(this_00 + 0x8c) = uVar1;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = CString::LoadStringA((CString *)(unaff_EBP + -0x10),uVar1);
  if (iVar3 != 0) {
    AfxExtractSubString((CString *)(this_00 + 0xac),*(char **)(unaff_EBP + -0x10),0,'\n');
  }
  pAVar4 = AfxGetModuleState();
  iVar3 = 1;
  if (((byte)pAVar4[0x18] & 8) == 0) {
    iVar3 = AfxEndDeferRegisterClass(8);
  }
  if (iVar3 != 0) {
    pcVar5 = FUN_00428985(this_00,*(undefined4 *)(unaff_EBP + 0xc),(ushort)uVar1);
    pvVar2 = *(void **)(unaff_EBP + 0x14);
    iVar3 = FUN_004287df(this_00,pcVar5,*(char **)(this_00 + 0xac),*(ulong *)(unaff_EBP + 0xc),
                         (int *)&DAT_00440050,*(int *)(unaff_EBP + 0x10),(char *)(uVar1 & 0xffff),0,
                         pvVar2);
    if (iVar3 != 0) {
      pHVar6 = GetMenu(*(HWND *)(this_00 + 0x1c));
      *(HMENU *)(this_00 + 0x44) = pHVar6;
      LoadAccelTable(this_00,(char *)(uVar1 & 0xffff));
      if (pvVar2 == (void *)0x0) {
        FUN_00419536(*(HWND *)(this_00 + 0x1c),0x364,0,0,1,1);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_00428b0c();
      iVar3 = 1;
      goto LAB_00428a7a;
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00428b0c();
  iVar3 = 0;
LAB_00428a7a:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return iVar3;
}


