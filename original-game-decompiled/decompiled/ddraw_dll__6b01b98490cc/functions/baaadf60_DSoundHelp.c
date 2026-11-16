
/* ==== DSoundHelp @ baaadf60 ==== 
 * signature: undefined4 __stdcall DSoundHelp(HWND param_1, undefined4 param_2, int param_3)
 * body: baaadf60-baaadf9d
 */

undefined4 DSoundHelp(HWND param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
                    /* 0xdf60  5  DSoundHelp */
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_baadab50);
  uVar1 = FUN_baaadd10(0,param_1,0,0,param_2,param_3);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_baadab50);
  return uVar1;
}


