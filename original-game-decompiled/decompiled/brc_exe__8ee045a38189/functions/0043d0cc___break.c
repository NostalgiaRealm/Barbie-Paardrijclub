
/* ==== __break @ 0043d0cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043d0cc-0043d0cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


