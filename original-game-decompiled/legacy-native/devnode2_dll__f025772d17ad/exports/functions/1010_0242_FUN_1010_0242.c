
/* ==== FUN_1010_0242 @ 1010:0242 ==== 
 * signature: undefined __cdecl16near FUN_1010_0242(void)
 * body: 1010:0242-1010:0254
 */

void __cdecl16near FUN_1010_0242(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


