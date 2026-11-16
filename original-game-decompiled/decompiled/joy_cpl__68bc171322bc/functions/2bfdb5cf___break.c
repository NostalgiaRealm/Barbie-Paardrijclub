
/* ==== __break @ 2bfdb5cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfdb5cf-2bfdb5cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


