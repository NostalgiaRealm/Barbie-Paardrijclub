
/* ==== __break @ 200277bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200277bc-200277bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


