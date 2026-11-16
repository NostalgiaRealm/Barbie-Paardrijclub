
/* ==== FUN_1028_007e @ 1028:007e ==== 
 * signature: undefined __cdecl16far FUN_1028_007e(void)
 * body: 1028:007e-1028:00a6
 */

undefined2 __cdecl16far FUN_1028_007e(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = FUN_1028_0050(param_1);
  if (iVar1 == 0) {
    iVar1 = GETDEVICECAPS(unaff_CS,2);
    if (iVar1 == 1) {
      return 1;
    }
  }
  return 0;
}


