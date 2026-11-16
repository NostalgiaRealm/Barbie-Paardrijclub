
/* ==== FID_conflict:afxMapHGDIOBJ @ 2bfd6522 ==== 
 * signature: undefined4 __stdcall FID_conflict:afxMapHGDIOBJ(void)
 * body: 2bfd6522-2bfd659c
 * note: Library Function - Multiple Matches With Different Base Names  class CHandleMap * __cdecl afxMapHGDIOBJ(int)  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    class CHandleMap * __cdecl afxMapHGDIOBJ(int)
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

undefined4 FID_conflict_afxMapHGDIOBJ(void)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *this;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_2bfdfc0b);
    this = (CHandleMap *)FUN_2bfdeb43(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = this;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (this == (CHandleMap *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CHandleMap::CHandleMap(this,(CRuntimeClass *)&PTR_s_CImageList_2bfe6500,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x24) = uVar3;
    AfxSetNewHandler(p_Var2);
  }
  uVar3 = *(undefined4 *)(pAVar1 + 0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


