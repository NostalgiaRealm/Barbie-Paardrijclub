
/* ==== CPlex::FreeDataChain @ 2bfa65a2 ==== 
 * signature: void __thiscall FreeDataChain(CPlex * this)
 * body: 2bfa65a2-2bfa65b9
 * note: Library Function - Single Match  public: void __thiscall CPlex::FreeDataChain(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CPlex::FreeDataChain(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CPlex::FreeDataChain(CPlex *this)

{
  CPlex *pCVar1;
  
  while (this != (CPlex *)0x0) {
    pCVar1 = *(CPlex **)this;
    FUN_2bfa68c6(this);
    this = pCVar1;
  }
  return;
}


