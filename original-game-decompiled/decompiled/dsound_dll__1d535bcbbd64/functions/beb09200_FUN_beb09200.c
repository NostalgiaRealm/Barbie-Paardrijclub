
/* ==== FUN_beb09200 @ beb09200 ==== 
 * signature: LONG __fastcall FUN_beb09200(LONG * param_1)
 * body: beb09200-beb09229
 */

LONG __fastcall FUN_beb09200(LONG *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1);
  if ((LVar1 == 0) && (param_1 != (LONG *)0x0)) {
    FUN_beb091e0((int)param_1);
    FUN_beaf1010(param_1);
  }
  return LVar1;
}


