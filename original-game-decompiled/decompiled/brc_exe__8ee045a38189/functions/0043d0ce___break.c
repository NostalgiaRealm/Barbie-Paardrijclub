
/* ==== __break @ 0043d0ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043d0ce-0043d0ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


