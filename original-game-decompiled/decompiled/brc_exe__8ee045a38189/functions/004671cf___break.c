
/* ==== __break @ 004671cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004671cf-004671cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


