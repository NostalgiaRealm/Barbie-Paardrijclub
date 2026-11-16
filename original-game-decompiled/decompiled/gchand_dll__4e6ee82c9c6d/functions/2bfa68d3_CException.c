
/* ==== CException::CException @ 2bfa68d3 ==== 
 * signature: undefined __thiscall CException(CException * this, int param_1)
 * body: 2bfa68d3-2bfa6918
 * note: Library Function - Single Match  public: __thiscall CException::CException(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CException::CException(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CException::CException(CException *this,int param_1)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfa2840();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_2bfad4cc;
  *extraout_ECX = &PTR_FUN_2bfad4ac;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[1] = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


