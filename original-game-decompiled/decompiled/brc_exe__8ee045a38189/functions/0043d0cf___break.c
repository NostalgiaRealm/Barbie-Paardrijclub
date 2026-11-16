
/* ==== __break @ 0043d0cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043d0cf-0043d0cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


