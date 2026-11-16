
/* ==== FUN_0040903b @ 0040903b ==== 
 * signature: undefined4 __cdecl FUN_0040903b(int param_1)
 * body: 0040903b-00409076
 */

undefined4 __cdecl FUN_0040903b(int param_1)

{
  int iVar1;
  
  DAT_0040f63c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040f63c != (HANDLE)0x0) {
    iVar1 = FUN_0040b385();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040f63c);
  }
  return 0;
}


