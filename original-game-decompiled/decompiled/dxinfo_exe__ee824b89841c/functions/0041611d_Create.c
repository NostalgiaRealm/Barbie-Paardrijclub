
/* ==== CPlex::Create @ 0041611d ==== 
 * signature: CPlex * __stdcall Create(CPlex * * param_1, uint param_2, uint param_3)
 * body: 0041611d-0041613e
 * note: Library Function - Single Match  public: static struct CPlex * __stdcall CPlex::Create(struct CPlex * &,unsigned int,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: static struct CPlex * __stdcall CPlex::Create(struct CPlex * &,unsigned int,unsigned
   int)
   
   Library: Visual Studio 1998 Release */

CPlex * CPlex::Create(CPlex **param_1,uint param_2,uint param_3)

{
  CPlex *pCVar1;
  
  pCVar1 = FUN_0041ba64(param_2 * param_3 + 4);
  *(CPlex **)pCVar1 = *param_1;
  *param_1 = pCVar1;
  return pCVar1;
}


