
/* ==== CHandleMap::FromHandle @ 0041de71 ==== 
 * signature: CObject * __thiscall FromHandle(CHandleMap * this, void * param_1)
 * body: 0041de71-0041df48
 * note: Library Function - Single Match  public: class CObject * __thiscall CHandleMap::FromHandle(void *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CObject * __thiscall CHandleMap::FromHandle(void *)
   
   Library: Visual Studio 1998 Release */

CObject * __thiscall CHandleMap::FromHandle(CHandleMap *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  CObject *pCVar4;
  _func_int_uint *p_Var5;
  void **ppvVar6;
  undefined4 extraout_ECX;
  undefined4 *puVar7;
  int unaff_EBP;
  CMapPtrToPtr *this_00;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe0;
  if (*(int *)(unaff_EBP + 8) == 0) {
    pCVar4 = (CObject *)0x0;
  }
  else {
    pCVar4 = CMapPtrToPtr::GetValueAt
                       (*(CMapPtrToPtr **)(unaff_EBP + -0x14),*(void **)(unaff_EBP + 8));
    if (pCVar4 == (CObject *)0x0) {
      this_00 = (CMapPtrToPtr *)(*(int *)(unaff_EBP + -0x14) + 0x1c);
      pCVar4 = CMapPtrToPtr::GetValueAt(this_00,*(void **)(unaff_EBP + 8));
      if (pCVar4 == (CObject *)0x0) {
        p_Var5 = AfxSetNewHandler(FUN_00422b7c);
        *(_func_int_uint **)(unaff_EBP + -0x1c) = p_Var5;
        *(undefined4 *)(unaff_EBP + -4) = 0;
        pCVar4 = CRuntimeClass::CreateObject
                           (*(CRuntimeClass **)(*(int *)(unaff_EBP + -0x14) + 0x38));
        *(CObject **)(unaff_EBP + -0x18) = pCVar4;
        if (pCVar4 == (CObject *)0x0) {
          AfxThrowResourceException();
        }
        ppvVar6 = CMapPtrToPtr::operator[](this_00,*(void **)(unaff_EBP + 8));
        *ppvVar6 = *(void **)(unaff_EBP + -0x18);
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        AfxSetNewHandler(*(_func_int_uint **)(unaff_EBP + -0x1c));
        iVar1 = *(int *)(unaff_EBP + -0x14);
        uVar3 = *(undefined4 *)(unaff_EBP + 8);
        puVar7 = (undefined4 *)
                 (*(int *)(*(int *)(unaff_EBP + -0x14) + 0x3c) + *(int *)(unaff_EBP + -0x18));
        *puVar7 = uVar3;
        if (*(int *)(iVar1 + 0x40) == 2) {
          puVar7[1] = uVar3;
        }
        pCVar4 = *(CObject **)(unaff_EBP + -0x18);
      }
      else {
        iVar1 = *(int *)(unaff_EBP + -0x14);
        iVar2 = *(int *)(*(int *)(unaff_EBP + -0x14) + 0x3c);
        uVar3 = *(undefined4 *)(unaff_EBP + 8);
        *(undefined4 *)(pCVar4 + iVar2) = uVar3;
        if (*(int *)(iVar1 + 0x40) == 2) {
          *(undefined4 *)(pCVar4 + iVar2 + 4) = uVar3;
        }
      }
    }
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return pCVar4;
}


