
/* ==== FUN_10001af4 @ 10001af4 ==== 
 * signature: undefined4 __cdecl FUN_10001af4(int param_1)
 * body: 10001af4-10001b2f
 */

undefined4 __cdecl FUN_10001af4(int param_1)

{
  int iVar1;
  
  DAT_100057a8 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_100057a8 != (HANDLE)0x0) {
    iVar1 = FUN_10002835();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_100057a8);
  }
  return 0;
}


