
/* ==== CCommandLineInfo::ParseParam @ 0042cee5 ==== 
 * signature: void __thiscall ParseParam(CCommandLineInfo * this, char * param_1, int param_2, int param_3)
 * body: 0042cee5-0042cf10
 * note: Library Function - Single Match  public: virtual void __thiscall CCommandLineInfo::ParseParam(char const *,int,int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CCommandLineInfo::ParseParam(char const *,int,int)
   
   Library: Visual Studio 1998 Release */

void __thiscall
CCommandLineInfo::ParseParam(CCommandLineInfo *this,char *param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    ParseParamNotFlag(this,param_1);
  }
  else {
    FUN_0042cf11(this,param_1);
  }
  ParseLast(this,param_3);
  return;
}


