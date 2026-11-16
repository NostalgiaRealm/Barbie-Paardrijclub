
/* ==== CCommandLineInfo::ParseParamNotFlag @ 0042cfbf ==== 
 * signature: void __thiscall ParseParamNotFlag(CCommandLineInfo * this, char * param_1)
 * body: 0042cfbf-0042d022
 * note: Library Function - Single Match  protected: void __thiscall CCommandLineInfo::ParseParamNotFlag(char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CCommandLineInfo::ParseParamNotFlag(char const *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCommandLineInfo::ParseParamNotFlag(CCommandLineInfo *this,char *param_1)

{
  CCommandLineInfo *this_00;
  
  this_00 = this + 0x14;
  if (((*(int *)(*(int *)this_00 + -8) == 0) ||
      ((*(int *)(this + 0x10) == 3 &&
       ((this_00 = this + 0x18, *(int *)(*(int *)this_00 + -8) == 0 ||
        (this_00 = this + 0x1c, *(int *)(*(int *)this_00 + -8) == 0)))))) ||
     ((*(int *)(this + 0x10) == 3 && (this_00 = this + 0x20, *(int *)(*(int *)this_00 + -8) == 0))))
  {
    CString::operator=((CString *)this_00,param_1);
  }
  return;
}


