
/* ==== __break @ 200259cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259cf-200259cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


