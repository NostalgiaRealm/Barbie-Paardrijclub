
/* ==== FUN_004037e0 @ 004037e0 ==== 
 * signature: undefined __cdecl FUN_004037e0(int param_1, int param_2)
 * body: 004037e0-00403807
 */

void __cdecl FUN_004037e0(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}


