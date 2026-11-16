
/* ==== CSingleDocTemplate::CSingleDocTemplate @ 0042103f ==== 
 * signature: undefined __thiscall CSingleDocTemplate(CSingleDocTemplate * this, uint param_1, CRuntimeClass * param_2, CRuntimeClass * param_3, CRuntimeClass * param_4)
 * body: 0042103f-0042108a
 * note: Library Function - Single Match  public: __thiscall CSingleDocTemplate::CSingleDocTemplate(unsigned int,struct CRuntimeClass *,struct CRuntimeClass *,struct CRuntimeClass *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CSingleDocTemplate::CSingleDocTemplate(unsigned int,struct CRuntimeClass
   *,struct CRuntimeClass *,struct CRuntimeClass *)
   
   Library: Visual Studio 1998 Release */

CDocTemplate * __thiscall
CSingleDocTemplate::CSingleDocTemplate
          (CSingleDocTemplate *this,uint param_1,CRuntimeClass *param_2,CRuntimeClass *param_3,
          CRuntimeClass *param_4)

{
  CDocTemplate *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CDocTemplate **)(unaff_EBP + -0x10) = this_00;
  CDocTemplate::CDocTemplate
            (this_00,*(uint *)(unaff_EBP + 8),*(CRuntimeClass **)(unaff_EBP + 0xc),
             *(CRuntimeClass **)(unaff_EBP + 0x10),*(CRuntimeClass **)(unaff_EBP + 0x14));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00431cb4;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this_00;
}


