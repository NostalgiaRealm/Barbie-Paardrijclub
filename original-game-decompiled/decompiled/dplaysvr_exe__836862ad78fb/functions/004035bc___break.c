
/* ==== __break @ 004035bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bc-004035bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


