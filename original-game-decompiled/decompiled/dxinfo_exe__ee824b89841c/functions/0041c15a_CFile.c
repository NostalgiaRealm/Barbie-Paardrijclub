
/* ==== CFile::CFile @ 0041c15a ==== 
 * signature: undefined __thiscall CFile(CFile * this, int param_1)
 * body: 0041c15a-0041c1ae
 * note: Library Function - Single Match  public: __thiscall CFile::CFile(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall CFile::CFile(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall CFile::CFile(CFile *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_0043114c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0041b386(extraout_ECX + 3);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *extraout_ECX = &PTR_FUN_00431884;
  extraout_ECX[1] = uVar1;
  extraout_ECX[2] = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


