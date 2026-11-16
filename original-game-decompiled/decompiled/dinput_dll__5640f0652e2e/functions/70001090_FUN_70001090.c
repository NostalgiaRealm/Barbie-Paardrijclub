
/* ==== FUN_70001090 @ 70001090 ==== 
 * signature: undefined __stdcall FUN_70001090(void)
 * body: 70001090-700010cf
 */

void FUN_70001090(void)

{
  LONG LVar1;
  CHAR local_104 [260];
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_70010000);
  if (LVar1 == 0) {
    GetModuleFileNameA(DAT_70010448,local_104,0x102);
    LoadLibraryA(local_104);
  }
  return;
}


