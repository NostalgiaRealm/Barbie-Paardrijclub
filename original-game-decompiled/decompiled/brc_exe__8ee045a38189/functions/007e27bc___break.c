
/* ==== __break @ 007e27bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 007e27bc-007e27bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


