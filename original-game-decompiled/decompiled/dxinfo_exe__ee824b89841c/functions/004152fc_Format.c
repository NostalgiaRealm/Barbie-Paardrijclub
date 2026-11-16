
/* ==== CTime::Format @ 004152fc ==== 
 * signature: CString __thiscall Format(CTime * this, char * param_1)
 * body: 004152fc-0041536a
 * note: Library Function - Single Match  public: class CString __thiscall CTime::Format(char const *)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: class CString __thiscall CTime::Format(char const *)const 
   
   Library: Visual Studio 1998 Release */

undefined4 __thiscall CTime::Format(CTime *this,char *param_1)

{
  undefined4 uVar1;
  tm *_Tm;
  size_t sVar2;
  time_t *_Time;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  _Tm = _localtime(_Time);
  if (_Tm != (tm *)0x0) {
    sVar2 = _strftime((char *)(unaff_EBP + -0x90),0x80,*(char **)(unaff_EBP + 0xc),_Tm);
    if (sVar2 != 0) goto LAB_00415344;
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
LAB_00415344:
  CString::CString(*(CString **)(unaff_EBP + 8),(char *)(unaff_EBP + -0x90));
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *(byte *)(unaff_EBP + -0x10) = *(byte *)(unaff_EBP + -0x10) | 1;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


