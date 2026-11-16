
/* ==== CCommandLineInfo::ParseLast @ 0042d023 ==== 
 * signature: void __thiscall ParseLast(CCommandLineInfo * this, int param_1)
 * body: 0042d023-0042d05d
 * note: Library Function - Single Match  protected: void __thiscall CCommandLineInfo::ParseLast(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    protected: void __thiscall CCommandLineInfo::ParseLast(int)
   
   Library: Visual Studio 1998 Release */

void __thiscall CCommandLineInfo::ParseLast(CCommandLineInfo *this,int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(this + 0x10) == 0) && (*(int *)(*(int *)(this + 0x14) + -8) != 0)) {
      *(undefined4 *)(this + 0x10) = 1;
    }
    if ((*(int *)(this + 8) == 0) && (*(int *)(this + 0xc) == 0)) {
      *(undefined4 *)(this + 4) = 1;
    }
    else {
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}


