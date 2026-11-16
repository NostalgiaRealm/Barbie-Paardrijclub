
/* ==== CString::Find @ 0041b9a0 ==== 
 * signature: int __thiscall Find(CString * this, char param_1)
 * body: 0041b9a0-0041b9c3
 * note: Library Function - Single Match  public: int __thiscall CString::Find(char)const   Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: int __thiscall CString::Find(char)const 
   
   Library: Visual Studio 1998 Release */

int __thiscall CString::Find(CString *this,char param_1)

{
  uchar *puVar1;
  int iVar2;
  
  puVar1 = __mbschr(*(uchar **)this,(uint)(byte)param_1);
  if (puVar1 == (uchar *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (int)puVar1 - *(int *)this;
  }
  return iVar2;
}


