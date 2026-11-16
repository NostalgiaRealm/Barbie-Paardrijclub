
/* ==== FUN_00408323 @ 00408323 ==== 
 * signature: undefined4 __cdecl FUN_00408323(int param_1)
 * body: 00408323-0040835e
 */

undefined4 __cdecl FUN_00408323(int param_1)

{
  int iVar1;
  
  DAT_004102bc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004102bc != (HANDLE)0x0) {
    iVar1 = FUN_0040835f();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004102bc);
  }
  return 0;
}


