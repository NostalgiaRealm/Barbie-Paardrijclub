
/* ==== FID_conflict:IBindHost @ 5a001a70 ==== 
 * signature: IUnknown * __fastcall FID_conflict:IBindHost(IUnknown * param_1)
 * body: 5a001a70-5a001a99
 * note: Library Function - Multiple Matches With Different Base Names  public: __thiscall CInnerUnknown::CInnerUnknown(void)  public: __thiscall IAdviseSink::IAdviseSink(void)  public: __thiscall IBindHost::IBindHost(void)  public: __thiscall IBindStatusCallback::IBindStatusCallback(void)   28 names - too many to list  Library: Visual Studio 1998 Debug
 */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall CInnerUnknown::CInnerUnknown(void)
    public: __thiscall IAdviseSink::IAdviseSink(void)
    public: __thiscall IBindHost::IBindHost(void)
    public: __thiscall IBindStatusCallback::IBindStatusCallback(void)
     28 names - too many to list
   
   Library: Visual Studio 1998 Debug */

IUnknown * __fastcall FID_conflict_IBindHost(IUnknown *param_1)

{
  IUnknown::IUnknown(param_1);
  *(undefined ***)param_1 = &PTR_FUN_5a017700;
  return param_1;
}


