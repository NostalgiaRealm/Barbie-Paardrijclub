
/* ==== afxMapHMENU @ 004093c4 ==== 
 * signature: CHandleMap * __cdecl afxMapHMENU(int param_1)
 * body: 004093c4-0040943e
 * note: Library Function - Single Match  class CHandleMap * __cdecl afxMapHMENU(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CHandleMap * __cdecl afxMapHMENU(int)
   
   Library: Visual Studio 1998 Release */

CHandleMap * __cdecl afxMapHMENU(int param_1)

{
  AFX_MODULE_THREAD_STATE *pAVar1;
  _func_int_uint *p_Var2;
  CHandleMap *pCVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  pAVar1 = AfxGetModuleThreadState();
  if ((*(int *)(pAVar1 + 0x24) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    p_Var2 = AfxSetNewHandler(FUN_00422b7c);
    pCVar3 = FUN_0041ba64(0x44);
    *(CHandleMap **)(unaff_EBP + -0x10) = pCVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pCVar3 == (CHandleMap *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = CHandleMap::CHandleMap(pCVar3,(CRuntimeClass *)&PTR_s_CImageList_00433568,4,1);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(pAVar1 + 0x24) = uVar4;
    AfxSetNewHandler(p_Var2);
  }
  pCVar3 = *(CHandleMap **)(pAVar1 + 0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar3;
}


