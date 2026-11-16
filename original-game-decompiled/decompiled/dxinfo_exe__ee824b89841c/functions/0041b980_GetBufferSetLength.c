
/* ==== CString::GetBufferSetLength @ 0041b980 ==== 
 * signature: char * __thiscall GetBufferSetLength(CString * this, int param_1)
 * body: 0041b980-0041b99f
 * note: Library Function - Single Match  public: char * __thiscall CString::GetBufferSetLength(int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: char * __thiscall CString::GetBufferSetLength(int)
   
   Library: Visual Studio 1998 Release */

char * __thiscall CString::GetBufferSetLength(CString *this,int param_1)

{
  FUN_0041b903(this,param_1);
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return *(char **)this;
}


