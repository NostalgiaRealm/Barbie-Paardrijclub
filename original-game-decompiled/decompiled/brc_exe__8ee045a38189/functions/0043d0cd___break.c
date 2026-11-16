
/* ==== __break @ 0043d0cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043d0cd-0043d0cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


