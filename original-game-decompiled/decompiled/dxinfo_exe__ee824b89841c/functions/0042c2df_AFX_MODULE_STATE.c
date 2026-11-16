
/* ==== AFX_MODULE_STATE::AFX_MODULE_STATE @ 0042c2df ==== 
 * signature: undefined __thiscall AFX_MODULE_STATE(AFX_MODULE_STATE * this, int param_1)
 * body: 0042c2df-0042c378
 * note: Library Function - Single Match  public: __thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: __thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(int)
   
   Library: Visual Studio 1998 Release */

undefined4 * __thiscall AFX_MODULE_STATE::AFX_MODULE_STATE(AFX_MODULE_STATE *this,int param_1)

{
  undefined1 uVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_00430fcc;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = 0;
  extraout_ECX[9] = 0;
  extraout_ECX[10] = 0;
  extraout_ECX[0x40f] = 0;
  extraout_ECX[0x410] = 0;
  extraout_ECX[0x413] = 0xffffffff;
  extraout_ECX[0x414] = 0;
  extraout_ECX[0x419] = 0;
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(undefined2 *)(extraout_ECX + 6) = 0;
  extraout_ECX[0x41a] = 0;
  uVar1 = *(undefined1 *)(unaff_EBP + 8);
  *extraout_ECX = &PTR__scalar_deleting_destructor__004315fc;
  *(undefined1 *)(extraout_ECX + 5) = uVar1;
  extraout_ECX[0x410] = 0x18;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  extraout_ECX[10] = 0x1c;
  extraout_ECX[8] = 0x14;
  extraout_ECX[0xc] = 1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return extraout_ECX;
}


