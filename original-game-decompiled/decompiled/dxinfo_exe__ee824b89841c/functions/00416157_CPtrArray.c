
/* ==== CPtrArray::CPtrArray @ 00416157 ==== 
 * signature: undefined __thiscall CPtrArray(CPtrArray * this)
 * body: 00416157-0041619e
 * note: Library Function - Single Match  public: __thiscall CPtrArray::CPtrArray(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CPtrArray::CPtrArray(void)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CPtrArray::CPtrArray(CPtrArray *this)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0043114c;
  *extraout_ECX = &PTR_FUN_0043419c;
  extraout_ECX[1] = 0;
  extraout_ECX[4] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[2] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


