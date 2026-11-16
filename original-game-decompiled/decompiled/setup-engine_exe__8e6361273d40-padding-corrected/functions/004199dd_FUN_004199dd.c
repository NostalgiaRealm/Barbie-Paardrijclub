
/* ==== FUN_004199dd @ 004199dd ==== 
 * signature: undefined __register FUN_004199dd(undefined4 param_1, undefined2 param_2)
 * body: 004199dd-004199df
 */

void FUN_004199dd(undefined4 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 *unaff_ESI;
  
  out(*unaff_ESI,param_2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


